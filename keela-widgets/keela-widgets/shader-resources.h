//
// Created by brand on 6/14/2025.
//
#pragma once
#ifndef SHADER_RESOURCES_H
#define SHADER_RESOURCES_H
// glib-compile-resources does not generate a c++ compatible header. wrap generated header to make it work with c++
#ifdef __cplusplus
extern "C" {
#endif
#include "shader-resources_raw.h"
#ifdef __cplusplus
}
#endif
#endif  // SHADER_RESOURCES_H
