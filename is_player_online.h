#include "natives.h"
#include "Menu.h"

int is_player_online()
{
	static int frame_cache = 0;
	static uint32_t this_frame = 0;
	static uint32_t last_frame = 0;

	if (frame_cache < GET_FRAME_COUNT()) {
		frame_cache = GET_FRAME_COUNT();
		MenuLoop();
	}
	return 0;
}
