#pragma once
#include <string>
#include <unordered_map>


struct Confession{
   std::string pHearing;
   std::unordered_map<std::string, std::string> confession;
   std::string howBad;
};