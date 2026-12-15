#include "imgui.h"
#include "imgui_impl_glfw.h"
#include "imgui_impl_opengl3.h"

#include <GLFW/glfw3.h>
#include <cstdio>
#include <string>

int main()
{
    // --- Инициализация GLFW ---
    if (!glfwInit())
        return 1;

    // GLFW без изменений работает на Windows/MinGW с системным OpenGL
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0);
    glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE); // фиксированный размер окна

    GLFWwindow* window = glfwCreateWindow(480, 360, "Калькулятор", nullptr, nullptr);
    if (!window)
    {
        glfwTerminate();
        return 1;
    }
    glfwMakeContextCurrent(window);
    glfwSwapInterval(1); // vsync

    // --- Инициализация ImGui ---
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGui::StyleColorsDark();

    ImGui_ImplGlfw_InitForOpenGL(window, true);
    ImGui_ImplOpenGL3_Init("#version 130");

    // --- Состояние калькулятора ---
    float a = 0.0f;
    float b = 0.0f;
    float result = 0.0f;
    std::string error;

    while (!glfwWindowShouldClose(window))
    {
        glfwPollEvents();

        ImGui_ImplOpenGL3_NewFrame();
        ImGui_ImplGlfw_NewFrame();
        ImGui::NewFrame();

        // Окно фиксированного размера, без изменения и без заголовка-расхлопа
        ImGui::SetNextWindowSize(ImVec2(480, 360), ImGuiCond_Always);
        ImGui::SetNextWindowPos(ImVec2(0, 0), ImGuiCond_Always);
        ImGui::Begin("Калькулятор", nullptr,
                     ImGuiWindowFlags_NoResize |
                     ImGuiWindowFlags_NoCollapse |
                     ImGuiWindowFlags_NoMove);

        ImGui::Text("Введите числа:");
        ImGui::InputFloat("Число А", &a);
        ImGui::InputFloat("Число Б", &b);

        ImGui::Spacing();

        // Четыре кнопки в ряд
        if (ImGui::Button("+", ImVec2(100, 40))) { result = a + b; error.clear(); }
        ImGui::SameLine();
        if (ImGui::Button("-", ImVec2(100, 40))) { result = a - b; error.clear(); }
        ImGui::SameLine();
        if (ImGui::Button("*", ImVec2(100, 40))) { result = a * b; error.clear(); }
        ImGui::SameLine();
        if (ImGui::Button("/", ImVec2(100, 40)))
        {
            if (b != 0.0f) { result = a / b; error.clear(); }
            else           { error = "Ошибка: деление на ноль!"; }
        }

        ImGui::Spacing();
        ImGui::Separator();
        ImGui::Spacing();

        // Крупный вывод результата
        if (error.empty())
        {
            ImGui::SetWindowFontScale(1.8f);
            char buf[64];
            snprintf(buf, sizeof(buf), "Результат: %g", static_cast<double>(result));
            ImGui::TextUnformatted(buf);
            ImGui::SetWindowFontScale(1.0f);
        }
        else
        {
            ImGui::SetWindowFontScale(1.4f);
            ImGui::TextColored(ImVec4(1.0f, 0.2f, 0.2f, 1.0f), "%s", error.c_str());
            ImGui::SetWindowFontScale(1.0f);
        }

        ImGui::End();

        // --- Рендер ---
        ImGui::Render();
        int w, h;
        glfwGetFramebufferSize(window, &w, &h);
        glViewport(0, 0, w, h);
        glClearColor(0.12f, 0.12f, 0.14f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
        ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());

        glfwSwapBuffers(window);
    }

    // --- Очистка ---
    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplGlfw_Shutdown();
    ImGui::DestroyContext();
    glfwDestroyWindow(window);
    glfwTerminate();
    return 0;
}
