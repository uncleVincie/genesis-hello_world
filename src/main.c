#include <genesis.h>
#include "resources.h"

int main() {
	VDP_drawText("Uncle Vincie on a Genesis!", 4, 4);
	// From the moon example
	PAL_setPalette(PAL1, mooch.palette->data, DMA);
	VDP_drawImageEx(BG_A, &mooch, TILE_ATTR_FULL(PAL1, 0, 0, 0, 1), 12, 12, 0, CPU);
	
	while(TRUE) {
		VDP_waitVSync();
	}
	return 0;
}
