
/* ==== FUN_004484f0 @ 004484f0 ==== 
 * signature: undefined __cdecl FUN_004484f0(HINSTANCE param_1, int param_2)
 * body: 004484f0-0044855f
 */

void __cdecl FUN_004484f0(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00447c70();
  FUN_00447e00(param_1,param_2);
  if (iVar1 != 0) {
    FUN_004e0b80(1);
  }
  FUN_00447fe0();
  FUN_004480f0();
  FUN_004d9360((byte *)s_handle_win_msg_005f45b4);
  FUN_004e9350();
  FUN_00448100();
  if (DAT_005f36cc == 1) {
    FUN_004d9360((byte *)s_Flipping_pages_005f45c4);
    FUN_004d99f0();
  }
  DAT_005f36d0 = 1;
  return;
}


