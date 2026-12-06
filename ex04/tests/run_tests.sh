#!/bin/sh
# Run from ex04/: sh tests/run_tests.sh   (or: make test)

BIN=./sedIsForLosers
DIR=tests
PASS=0
FAIL=0

check() {
	# $1 = description, $2 = input file, $3 = s1, $4 = s2, $5 = expected content
	"$BIN" "$2" "$3" "$4"
	if [ "$(cat "$2.replace")" = "$5" ]; then
		echo "[OK]   $1"
		PASS=$((PASS + 1))
	else
		echo "[FAIL] $1"
		echo "  expected: $5"
		echo "  got:      $(cat "$2.replace")"
		FAIL=$((FAIL + 1))
	fi
}

expect_error() {
	# $1 = description, rest = arguments
	desc=$1
	shift
	if "$BIN" "$@" 2>/dev/null; then
		echo "[FAIL] $desc (should have failed)"
		FAIL=$((FAIL + 1))
	else
		echo "[OK]   $desc"
		PASS=$((PASS + 1))
	fi
}

printf 'hello world\nhello there\n' > $DIR/basic.txt
check "basic replace" $DIR/basic.txt "hello" "bye" "$(printf 'bye world\nbye there')"

printf 'aaaa' > $DIR/overlap.txt
check "no overlapping matches" $DIR/overlap.txt "aa" "b" "bb"

printf 'abc' > $DIR/grow.txt
check "replacement contains s1" $DIR/grow.txt "a" "aa" "aabc"

printf 'nothing here' > $DIR/nomatch.txt
check "no occurrence" $DIR/nomatch.txt "xyz" "123" "nothing here"

printf 'remove me please' > $DIR/delete.txt
check "replace with empty s2" $DIR/delete.txt " me" "" "remove please"

printf 'line one\nline two\n' > $DIR/multiline.txt
check "s1 spans newline" $DIR/multiline.txt "$(printf 'one\nline')" "ONE LINE" "line ONE LINE two"

: > $DIR/empty.txt
check "empty file" $DIR/empty.txt "a" "b" ""

expect_error "wrong argument count" $DIR/basic.txt "a"
expect_error "nonexistent file" $DIR/does_not_exist.txt "a" "b"
expect_error "empty s1" $DIR/basic.txt "" "b"

rm -f $DIR/*.txt $DIR/*.replace
echo "Passed: $PASS  Failed: $FAIL"
[ $FAIL -eq 0 ]
