
/* ==== FUN_00448560 @ 00448560 ==== 
 * signature: undefined __stdcall FUN_00448560(void)
 * body: 00448560-004485d9
 */

void FUN_00448560(void)

{
  int iVar1;
  
  if (DAT_005f36a4 != 0) {
    FUN_004d9360((byte *)s_Stopping_all_sounds_005f45d4);
  }
  FUN_004d9360((byte *)s_Clear_screen_on_exit_005f45ec);
  iVar1 = (**(code **)(*DAT_0079b65c + 0x60))(DAT_0079b65c);
  if (iVar1 == 0) {
    FUN_004db330(DAT_005f36d4,0);
    FUN_004d99f0();
    FUN_004db330(DAT_005f36d4,0);
    FUN_004d99f0();
  }
  FUN_004d9360((byte *)s_Exit_fileio_005f4604);
  FUN_004dd990();
  FUN_004d9360((byte *)s_Exit_xvga_lib_005f4614);
  FUN_004d94d0();
  return;
}


