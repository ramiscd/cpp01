#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

static std::string replaceAll(const std::string& content,
	const std::string& s1, const std::string& s2)
{
	std::string	result;
	size_t		start = 0;
	size_t		found;

	found = content.find(s1, start);
	while (found != std::string::npos)
	{
		result.append(content, start, found - start);
		result.append(s2);
		start = found + s1.length();
		found = content.find(s1, start);
	}
	result.append(content, start, std::string::npos);
	return (result);
}

int main(int argc, char** argv)
{
	if (argc != 4)
	{
		std::cerr << "Usage: " << argv[0] << " <filename> <s1> <s2>" << std::endl;
		return 1;
	}

	std::string	filename = argv[1];
	std::string	s1 = argv[2];
	std::string	s2 = argv[3];

	if (s1.empty())
	{
		std::cerr << "Error: s1 must not be empty" << std::endl;
		return 1;
	}

	std::ifstream	infile(filename.c_str());
	if (!infile.is_open())
	{
		std::cerr << "Error: cannot open input file '" << filename << "'" << std::endl;
		return 1;
	}

	std::stringstream	buffer;
	buffer << infile.rdbuf();
	if (infile.bad())
	{
		std::cerr << "Error: failed to read '" << filename << "'" << std::endl;
		return 1;
	}
	infile.close();

	std::string		outname = filename + ".replace";
	std::ofstream	outfile(outname.c_str());
	if (!outfile.is_open())
	{
		std::cerr << "Error: cannot create output file '" << outname << "'" << std::endl;
		return 1;
	}

	outfile << replaceAll(buffer.str(), s1, s2);
	if (!outfile)
	{
		std::cerr << "Error: failed to write '" << outname << "'" << std::endl;
		return 1;
	}
	return 0;
}
