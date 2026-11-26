#pragma once
#include <string>

class litw::WindowManager;

void gitInit(litw::WindowManager* wmp);
void gitClone(litw::WindowManager* wmp, const std::string& repoUrl);
void gitCommitAll(litw::WindowManager* wmp, const std::string& message);
void gitPushToOrigin(litw::WindowManager* wmp, const std::string& branch = "main");
void gitFetch(litw::WindowManager* wmp, const std::string& remote = "origin");
void gitPull(litw::WindowManager* wmp, const std::string& remote = "origin", const std::string& branch = "main");