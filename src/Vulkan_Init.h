#ifndef VULKAN_INIT_H
#define VULKAN_INIT_H

#include <vulkan/vulkan_core.h>

typedef struct {
  VkResult result;
  VkInstance instance;
} ResultInitInstance;

ResultInitInstance VulkanInit();

#endif
