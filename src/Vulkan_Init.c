#include "Vulkan_Init.h"
#include <GLFW/glfw3.h>
#include <stdio.h>
#include <vulkan/vulkan.h>
#include <vulkan/vulkan_core.h>

ResultInitInstance VulkanInit() {
  VkApplicationInfo appInfo = {
      .sType = VK_STRUCTURE_TYPE_APPLICATION_INFO,
      .pNext = NULL,
      .pApplicationName = "DPEngine",
      .applicationVersion = VK_MAKE_VERSION(0, 1, 0),
      .pEngineName = "DPEngine",
      .engineVersion = VK_MAKE_VERSION(0, 1, 0),
      .apiVersion = VK_API_VERSION_1_0,
  };

  uint32_t countExtension;

  VkInstanceCreateInfo instanceInfo = {
      .sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,
      .pNext = NULL,
      .flags = 0,
      .pApplicationInfo = &appInfo,
      .ppEnabledLayerNames = NULL,
      .enabledLayerCount = 0,
      .ppEnabledExtensionNames =
          glfwGetRequiredInstanceExtensions(&countExtension),
      .enabledExtensionCount = countExtension,
  };

  VkInstance resultInstance;

  VkResult resultInit = vkCreateInstance(&instanceInfo, NULL, &resultInstance);

  ResultInitInstance finalResult = {
      .result = resultInit,
      .instance = resultInstance,
  };

  return finalResult;
}
