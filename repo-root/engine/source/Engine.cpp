#include "Engine.h"
#include "Application.h"

namespace eng
{
    bool Engine::Init()
    {
        if (!m_application)
        {
            return false;
        }
        return m_application->Init();
    }

    void Engine::Run()
    {
        
    }

    void Engine::Destroy()
    {

    }

    void Engine::SetApplication(Application* app)
    {
        m_application.reset(app);
    }

    Application* Engine::GetApplication()
    {
        return m_application.get();
    }
}