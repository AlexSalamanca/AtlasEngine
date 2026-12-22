#pragma once

#ifdef AT_PLATFORM_WINDOWS

extern Atlas::Application* Atlas::CreateApplication();

int main(int argc, char** argv) {
	printf("Atlas Engine: Starting the Application.\n");
	Atlas::Log::Init();
	AT_CORE_WARN("Initialized Core Log.");
	AT_WARN("Initialized Client Log.");
	auto app = Atlas::CreateApplication();
	app->Run();
	delete app;
}
#endif // AT_PLATFORM_WINDOWS
