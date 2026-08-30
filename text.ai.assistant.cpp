#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>

class AIAssistant{
private:
    std::unordered_map<std::string, std::string> knowledge_base;

public:
AIAssistant(){
knowledge_base["hello"] = "Hello!Im your smal Ai Assistant";
knowledge_base["how are you"] = "Im fine,and you?";
knowledge_base["good"] = "Oh thats nice but must be great";
knowledge_base["bad"] = "Oh thats no good";
knowledge_base["who are you"] = "Im text Ai Assistant written on c++ to practice";
}

std::string getResponse(const std::string& input){
for (const auto& [key,response] : knowledge_base) {
    if (input.find(key) != std::string::npos){
return response;
        }
    }
return "sorry for now I dont know how to answer for that";
}
}
int main(){
 AIAssistant bot;
 std::string user_text;
 
std::cout << "Enter text:";
std::getline(std::cin, user_text);

std::string answer = bot.getResponse(user_text);
    std::cout << answer << std::endl;
  
    return 0;
}
