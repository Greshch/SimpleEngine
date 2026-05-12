#ifndef __SIMPLE_ENGINE_APPLICATION_H__
#define __SIMPLE_ENGINE_APPLICATION_H__ 

namespace EngineCore {

    class Application {
    public:
        Application();
        Application(const Application&) = delete;
        Application(Application&&) = delete;
        Application& operator=(const Application&) = delete;
        Application& operator=(Application&&) = delete;

        virtual ~Application();

        virtual int start(unsigned int window_width, unsigned int window_height, const char* window_title);
        virtual void onUpdate() {}; 
    };
}

#endif // __SIMPLE_ENGINE_APPLICATION_H__