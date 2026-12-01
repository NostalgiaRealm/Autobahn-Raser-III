
/* ==== FUN_0044bfb0 @ 0044bfb0 ==== 
 * signature: undefined __stdcall FUN_0044bfb0(void)
 * body: 0044bfb0-0044c0a1
 */

void FUN_0044bfb0(void)

{
  FUN_004be820(0);
  FUN_004cce20((void *)0x3e8);
  FUN_004b9c10(1000);
  FUN_004d9360((byte *)s_Initing_textures__d_005f6bfc);
  if (DAT_00756680 == 0) {
    FUN_004c5550(6.0);
    FUN_004c4ca0(&DAT_0076cee0,1);
  }
  FUN_004c5830((void *)0x64);
  FUN_004d9360((byte *)s_loading_background_pic_005f6c14);
  if (DAT_00756680 == 0) {
    FUN_004c55c0(s_init_pcx_005f6c2c);
    if (DAT_00756680 == 0) goto LAB_0044c069;
  }
  if (DAT_007566ec != 0) {
    FUN_004e0ec0(0);
    if (DAT_007566ec != 0) {
      FUN_004e0ec0(1);
    }
  }
  FUN_004c54f0(1);
  FUN_004d9490(0x7f00ff);
LAB_0044c069:
  FUN_00448110();
  if (DAT_00756658 != 0) {
    FUN_004c5530(1);
  }
  FUN_004d9360((byte *)s_Initing_objects__d_005f6c38);
  FUN_004be840((void *)0x9c4);
  FUN_0044bf80();
  return;
}


