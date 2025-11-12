#include <iostream> 
#include <string>   

using namespace std;

bool isPunctuation(char c)
{

    string punctuation_marks = ",.!?:;";

    return punctuation_marks.find(c) != string::npos;
}

bool isSpace(char c)
{
    return c == ' ';
}



string ProcessString(string source_str)
{
    string result = "";
    int i = 0;
    int n = source_str.length(); 

        while (i < n)
        {
            char current_char = source_str[i];

 
            if (!isSpace(current_char) && !isPunctuation(current_char))
            {
                result += current_char;
                    i++;
            }

            else if (isPunctuation(current_char))
            {
                result += current_char;
                i++;
            }

            else
            {
                int spaces_start_index = i;


                while (i < n && isSpace(source_str[i]))
                {
                    i++;
                }

                if (i < n)
                {
  
                    if (isPunctuation(source_str[i]))
                    {
              
                    }
                    else
                    {
                        result += source_str.substr(spaces_start_index, i - spaces_start_index);
                    }
                }
                else
                {
                    result += source_str.substr(spaces_start_index, i - spaces_start_index); 
                }
            }
        }
    return result;
}



int main()
{
    string input_line;
    cout << "Enter string: " << endl;

        getline(cin, input_line);
        string processed_line = ProcessString(input_line);

    cout << "Result: " << endl;
    cout << processed_line << endl;

    return 0;
}