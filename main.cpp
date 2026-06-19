#include <iostream>
#include <string>
using namespace std;
string trim (string str, char ch = ' ' , string dir = "All"){
    string result;
    if (dir == "All"){
        for (char c : str){
            if (c == ch){
                continue;
            }
            else{
                result.push_back(c);
            }
        }   
    }
    else if (dir == "Right"){
        int first = 0;
        for (int i = 0; i < str.size() - 1; i++){
            if (str[i] == ch){
                first++;
            }
            else{
                break;
            }
        }
        for (int i = first; i < str.size(); i++){
            result.push_back(str[i - first]);
        }
    }
    else{
        int last = 0;
        for (int i = 0; i < str.size(); i++){
            if (str[i] == ch){
                last++;
            }
            else{
                break;
            }
        }
        for (int i = last; i < str.size(); i++){
            result.push_back(str[i]);
        }
    }
    return result;
}
int main(){
    // Test Function
    cout << trim("###Boz###", '#'); // Output: (Boz)
    cout << "\n======================\n";
    cout << trim("###Boz###", '#', "Right");// Output: (###Boz)
    cout << "\n======================\n";
    cout << trim("###Boz###", '#', "Left");// Output: (Boz###)
    return 0;
}