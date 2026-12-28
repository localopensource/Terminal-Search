#include <iostream>
#include <string>

#if defined(_WIN32)
  #define PLATFORM_NAME "windows"
#elif defined(_WIN64)
  #define PLATFORM_NAME "windows"
#elif defined(__CYGWIN__) && !defined(_WIN32)
  #define PLATFORM_NAME "windows"
#elif defined(__ANDROID__)
  #define PLATFORM_NAME "android"
#elif defined(__linux__)
  #define PLATFORM_NAME "linux"
#elif defined(__unix__) || !defined(__APPPLE__) && defined(__MACH__)
  #include <sys/param.h>
  #if defined (BSD)
    #define PLATFORM_NAME "bsd"
  #endif
#elif defined(__hpux)
  #define PLATFORM_NAME "hp-ux"
#elif defined(_AIX)
  #define PLATFORM_NAME "aix"
#elif defined(__APPLE__) && defined(__MACH__)
  #include <TargetConditionals.h>
  #if TARGET_IPHONE_SIMULATOR==1
    #define PLATFORM_NAME "ios"
  #elif TARGET_OS_MAC==1
    #define PLATFORM_NAME "osx"
  #endif
#elif defined(__sun) && defined(__SVR4)
  #define PLATFORM_NAME "solaris"
#else
  #define PLATFORM_NAME NULL
#endif



bool has_suffix(const std::string &str, const std::string &suffix)
{
  return str.size()>=suffix.size() && str.compare(str.size()- suffix.size(), suffix.size(), suffix)==0;
}

std::string get_platform_name(){
  return (PLATFORM_NAME==nullptr) ? "Failed to determine the platform" : std::string("The platform you are using is: ") + PLATFORM_NAME;
}

int main(){
  std::cout<<get_platform_name()<<std::endl; 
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

