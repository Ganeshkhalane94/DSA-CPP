#include<iostream>
#include<string>
#include<vector>
using namespace std;
class codec
{
private:
    /* data */
public:
    string encode(const vector<string>&strs){
        string encoded;
        for(const string &s: strs){
            encoded+=to_string(s.size())+"#"+s;
        }
        return encoded;
    }
    vector<string>decode(const string &s){
        vector<string>decoded;
        int i=0;
        while(i<s.size()){
            int j=i;
            while(s[j]!='#'){
                j++;
            }
            int len = stoi(s.substr(i,j-i));
            decoded.push_back(s.substr(j+1,len));
            i=j+1+len;
        }
        return decoded;
    }
};

int main(){
    codec Codec;
    vector<string>input={"Hello","World","CPP17"};
    string encoded=Codec.encode(input);
    cout<<"Encoded: "<<encoded<<"\n";

    vector<string>output=Codec.decode(encoded);
    cout<<"Decoded: \n";
    for(const string&str: output){
        cout << "-\"" << str << "\"\n";
    }
    return 0;
}