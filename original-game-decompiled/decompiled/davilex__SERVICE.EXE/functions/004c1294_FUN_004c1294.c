
/* ==== FUN_004c1294 @ 004c1294 ==== 
 * signature: undefined __register FUN_004c1294(undefined4 param_1, uint param_2, int * param_3)
 * body: 004c1294-004c133e
 */

void FUN_004c1294(undefined4 param_1,uint param_2,int *param_3)

{
  undefined1 *dwParam2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined1 local_2c [4];
  int *local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  int *local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_30 = (code *)0x4c12ad;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_28 = FUN_00409d88(0x100);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_24 = 0x100;
  local_1c = 0xffffffff;
  local_20 = local_c;
  pcStack_30 = (code *)&stack0xfffffffc;
  local_18 = local_28;
  if ((int)local_c < 0) {
    pcStack_30 = (code *)&stack0xfffffffc;
    local_20 = thunk_FUN_00402890(local_c);
  }
  dwParam2 = local_2c;
  if ((int)dwParam2 < 0) {
    dwParam2 = (undefined1 *)thunk_FUN_00402890((uint)dwParam2);
  }
  local_14 = mciSendCommandA(0xffffffff,0x810,0x400,(DWORD_PTR)dwParam2);
  if ((int)local_14 < 0) {
    local_14 = thunk_FUN_00402890(local_14);
  }
  if (local_14 == 0) {
    FUN_00409d74((char *)local_28,local_10);
  }
  else {
    FUN_004c0be0(local_14,local_10);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004c1346;
  pcStack_34 = (code *)0x4c133e;
  FUN_00409dd4((int)local_18);
  return;
}


