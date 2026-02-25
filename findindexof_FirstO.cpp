#include <iostream>

int findfirstOcstring()
{
    std::string haystack = "sarbutsad", needle = "sad";
    for (int i = 0; i <= haystack.size() - needle.size(); i++)
    {
        int j = 0;
        while (j < needle.size())
        {
            if (haystack[i + j] != needle[j])
            {
                break;
            }
            j++;
        }
        if (j == needle.size())
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    std::cout << "find first occurence is - " << findfirstOcstring() << std::endl;
    system("pause");
    return 0;
}