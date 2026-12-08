#include <cstddef>
#include <iostream>
#include <fstream>
#include <string>

int main(int argc, char *argv[])
{
    std::string line;
    std::string sub_line;
    std::string write_line;
    std::string in_name;
    std::string out_name;
    std::string s1;
    std::string s2;
    size_t pos = 0;

    if (argc != 4)
    {
        std::cout << "Usage: " << argv[0] << " <file_name> <s1> <s2>" << std::endl;
        return 1;
    }

    in_name = argv[1];
    s1 = argv[2];
    s2 = argv[3];
    
    if (in_name.empty() || s1.empty())
    {
        std::cout << "Arguments can not be NULL." << std::endl;
        return 1;
    }
    
    out_name = in_name;
    out_name = out_name.append(".replace");
    std::ifstream read_file(in_name.c_str());
    if(!read_file.is_open())
    {
        std::cout << "Error: File can not read." << std::endl;
        return 1;
    }
    std::ofstream out_file(out_name.c_str());
    if (!out_file.is_open())
    {
        std::cout << "Error: File can not create." << std::endl;
        read_file.close();
        return 1;
    }
    while (std::getline(read_file, line))
    {
        pos = 0;
        sub_line = line;
        write_line.clear();
        while (1)
        {
            sub_line = sub_line.substr(pos);
            pos = sub_line.find(s1);
            if (pos == std::string::npos)
            {
                write_line.append(sub_line);
                break;
            }
            else
            {
                write_line.append(sub_line.substr(0, pos));
                write_line.append(s2);
                pos = pos + s1.length();
            }
        }
        out_file << write_line;
        if (!read_file.eof())
            out_file << std::endl;
    }
    read_file.close();
    out_file.close();
    return 0;
}
