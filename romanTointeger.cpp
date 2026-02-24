#include<iostream>
#include<map>

int RomanToInt(std::string str)
{
    int value = 0;

    std::map<char,int>m_RomanToInt;
    m_RomanToInt['I'] = 1;
    m_RomanToInt['V'] = 5;
    m_RomanToInt['X'] = 10;
    m_RomanToInt['L'] = 50;
    m_RomanToInt['C'] = 100;
    m_RomanToInt['D'] = 500;
    m_RomanToInt['M'] = 1000;

    for (int i = 0; i < str.size(); i++)
    {
        if(m_RomanToInt[str[i]] < m_RomanToInt[str[i+1]])
            value = value - m_RomanToInt[str[i]];
        else
            value = value + m_RomanToInt[str[i]];
    }
    

    return value;
}

int main()
{
    std::string str = "LVIII";
    std::cout<<"For Roman "<<str<<"Integer Value is - "<<RomanToInt(str)<<std::endl;
    system("pause");
    return 0;
}

