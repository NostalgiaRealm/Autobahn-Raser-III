
/* ==== FUN_004de900 @ 004de900 ==== 
 * signature: undefined __stdcall FUN_004de900(void)
 * body: 004de900-004de97c
 */

void FUN_004de900(void)

{
  FUN_004d9360((byte *)s_Exiting_Sound_Lib_0060b3c4);
  if (DAT_0079b700 != 0) {
    FUN_004d9360((byte *)s_Deleting_all_sound_buffers_0060b3a8);
    FUN_004de5b0();
    FUN_004d9360((byte *)s_release_sound_buffers_0060b390);
    (**(code **)(*DAT_0079b6d4 + 8))(DAT_0079b6d4);
    FUN_004d9360((byte *)s_Discard_xvga_sound_buffer_0060b374);
    LocalReAlloc(DAT_0079b6e4,0,2);
    DAT_0079b700 = 0;
    DAT_0079b704 = 0;
    DAT_0079b708 = 0;
    DAT_0079b70c = 0;
    DAT_0079b710 = 0;
  }
  return;
}


