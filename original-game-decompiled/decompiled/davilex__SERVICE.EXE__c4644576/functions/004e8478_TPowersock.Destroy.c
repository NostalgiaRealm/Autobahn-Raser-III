
/* ==== TPowersock.Destroy @ 004e8478 ==== 
 * signature: undefined __register TPowersock.Destroy(int * param_1, char param_2)
 * body: 004e8478-004e8539
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPowersock_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x4e8483;
  local_8 = FUN_0040355c(param_1,param_2);
  pcStack_10 = (code *)0x4e8498;
  local_9 = extraout_DL;
  FUN_004ea0a0((int)local_8,8,(undefined4 *)"Destroy");
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x40))();
  FUN_004e8984((int)local_8);
  FUN_004031bc((int *)local_8[0x4020]);
  FUN_004031bc((int *)local_8[0x4029]);
  FUN_004027f4(local_8[0x409c]);
  DestroyWindow((HWND)local_8[0x40a3]);
  *(undefined1 *)((int)local_8 + 0x10089) = 1;
  if ((*(byte *)(local_8 + 8) & 0x10) == 0) {
    FUN_004e9edc((int)local_8);
    DAT_00525c6c = DAT_00525c6c + -1;
    if (DAT_00525c6c == 0) {
      WSACleanup();
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e8541;
  pcStack_14 = (code *)0x4e8539;
  TComponent_Destroy(local_8,local_9 & 0xfc);
  return;
}


