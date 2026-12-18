#include "Vulkan_Init.h"
#include <GLFW/glfw3.h>
#include <stdio.h>
#include <vulkan/vulkan_core.h>

int main(void) {
  if (!glfwInit()) {
    printf("Failed to initialize GLFW\n");
    return -1;
  }

  glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);

  GLFWwindow *window = glfwCreateWindow(800, 600, "DPEngine", NULL, NULL);

  if (window == NULL) {
    printf("Failed to create window\n");
    glfwTerminate();
    return -1;
  }

  ResultInitInstance mainInstance = VulkanInit();

  if (mainInstance.result != VK_SUCCESS) {
    printf("Failed init Vulkan instance\n");
    vkDestroyInstance(mainInstance.instance, NULL);
    glfwDestroyWindow(window);
    glfwTerminate();
    return -1;
  }

  while (!glfwWindowShouldClose(window)) {
    glfwPollEvents();
  }

  vkDestroyInstance(mainInstance.instance, NULL);
  glfwDestroyWindow(window);
  glfwTerminate();

  return 0;
}
