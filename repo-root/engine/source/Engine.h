#pragma once
#include <memory>


namespace eng{
    class Engine
    {
        public:
            bool Init();
            void Run();
            void Destroy();

            void SetApplication(Application* app);
            Application* GetAppication();

        private:
            std::unique_ptr<Application> m_application;
    };
}