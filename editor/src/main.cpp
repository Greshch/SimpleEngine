#include <iostream>
#include <memory>
#include <engine_core/Application.hpp>

class MyApp : public EngineCore::Application {
public:
    void onUpdate() override {
        // Editor-specific update logic goes here
        // std::cout << "Editor Update Frame: " << frame++ << std::endl;
    }

private:
    int frame {0};
};

int main() {
    auto app = std::make_unique<MyApp>();
    return app->start(1280, 720, "My First App");
}