#pragma once
#include <string>
void init(bool isLibrary, std::string name, litw::WindowManager* wmp);
void clean(litw::WindowManager* wmp);
void build(litw::WindowManager* wmp, bool Rel, std::string vcpkgpath);
void run(litw::WindowManager* wmp);
