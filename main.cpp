#include <iostream>
#include <string>


bool has_suffix(const std::string &str, const std::string &suffix)
{
  return str.size()>=suffix.size() && str.compare(str.size()- suffix.size(), suffix.size(), suffix)==0;
}


int main(){
  std::string file_name;
  std::cout<<"Enter the file name, or a folder name ending with '/': ";
  std::getline(std::cin, file_name);
  if(has_suffix(file_name, "/")){
    std::cout<<"\n "<<"Folder: {"<<file_name<<"} Found"<<std::endl;
  }
  else{
    std::cout<<"File: {"<<file_name<<"} found"<<std::endl;
  }
  
}

