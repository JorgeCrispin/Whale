#include <iostream>
#include <vector>
#include <string>
//1.Create a skeleton for the program
int main(){
//2. input string for the program to translate. initialize a string
std::string input = "turpentine and turtles";
//3. create a vector of vowels to be extracted from the input variable
std::vector<char> vowels{'a', 'e', 'i', 'o', 'u'};
//4. create another vector named result to store the vowels from the input string(translated whale talk)
std::vector<char> result;

//5.Write a for loop that iterates through the input string
//6.create a for loop that checks the vowels
//7. create a result vector to capture matching vowels
for(int i = 0; i < input.size(); i++){
  for(int j = 0; j< vowels.size();j++){
    if(input[i] == vowels[j]){
      result.push_back(input[i]);
    }

  }
  //9.Double the e's and u's
  if(input[i] == 'e' || input[i] == 'u'){
    result.push_back(input[i]);
  }
}
//8.test your program
for(int k = 0; k < result.size(); k++){
  std::cout<<result[k];
}
std::cout<<"\n";
}