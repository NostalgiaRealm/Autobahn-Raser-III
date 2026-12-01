
/* ==== FUN_004db980 @ 004db980 ==== 
 * signature: undefined __stdcall FUN_004db980(void)
 * body: 004db980-004dba0e
 */

void FUN_004db980(void)

{
  if (DAT_0079b688 != 0) {
    FUN_004d9360((byte *)s_release_buffer_screen_0060a584);
    (**(code **)(*DAT_0079b640 + 8))(DAT_0079b640);
    DAT_0079b688 = 0;
  }
  if ((DAT_0079b684 != 0) && (DAT_006096d0 == 0)) {
    FUN_004d9360((byte *)s_release_back_screen_0060a56c);
    (**(code **)(*DAT_0079b660 + 8))(DAT_0079b660);
    DAT_0079b684 = 0;
  }
  if (DAT_0079b680 != 0) {
    FUN_004d9360((byte *)s_release_primary_surface_0060a550);
    (**(code **)(*DAT_0079b65c + 8))(DAT_0079b65c);
    DAT_0079b680 = 0;
  }
  FUN_004e35b0();
  return;
}


