
/* ==== FUN_004c14a4 @ 004c14a4 ==== 
 * signature: undefined __register FUN_004c14a4(undefined4 param_1)
 * body: 004c14a4-004c1538
 */

void FUN_004c14a4(undefined4 param_1)

{
  undefined1 *dwParam2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined1 local_28 [4];
  byte *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  byte *local_14;
  MCIERROR local_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_2c = (code *)0x4c14b7;
  local_8 = param_1;
  local_24 = (byte *)FUN_00409d88(0x100);
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_20 = 0x100;
  local_18 = 0xffffffff;
  local_1c = 0;
  dwParam2 = local_28;
  pcStack_2c = (code *)&stack0xfffffffc;
  local_14 = local_24;
  if ((int)dwParam2 < 0) {
    pcStack_2c = (code *)&stack0xfffffffc;
    dwParam2 = (undefined1 *)thunk_FUN_00402890((uint)dwParam2);
  }
  local_10 = mciSendCommandA(0xffffffff,0x810,0x100,(DWORD_PTR)dwParam2);
  if ((int)local_10 < 0) {
    local_10 = thunk_FUN_00402890(local_10);
  }
  if (local_10 == 0) {
    local_c = (uint)*local_24;
  }
  else {
    local_c = 0xffffffff;
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004c1540;
  pcStack_30 = (code *)0x4c1538;
  FUN_00409dd4((int)local_14);
  return;
}


