//
// Created by brand on 5/27/2025.
//

#include "../keela-pch/KeelaPCH.h"

int main(int argc, char **argv) {
	spdlog::set_level(spdlog::level::trace);
	testing::InitGoogleTest(&argc, argv);
	gst_init(&argc, &argv);
	return RUN_ALL_TESTS();
}
