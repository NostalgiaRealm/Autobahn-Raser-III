
/* ==== FUN_004c0c50 @ 004c0c50 ==== 
 * signature: undefined __register FUN_004c0c50(int param_1, uint param_2)
 * body: 004c0c50-004c0d31;004c0d3c-004c0d51
 */

void FUN_004c0c50(int param_1,uint param_2)

{
  undefined4 *dwParam2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined4 *local_2c;
  undefined4 local_28;
  uint local_24;
  undefined *local_20;
  uint local_14;
  MCIERROR local_10;
  uint local_c;
  int local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x4c0c80;
  local_c = param_2;
  local_8 = param_1;
  FUN_004c1294(param_1,param_2,(int *)&local_2c);
  puStack_48 = (undefined1 *)0x4c0c8e;
  FUN_00403e84((int *)(local_8 + 8),local_2c);
  pcStack_4c = thunk_FUN_004036cc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  local_28 = 0;
  puStack_48 = &stack0xfffffffc;
  local_20 = FUN_00404270(*(undefined **)(local_8 + 8));
  dwParam2 = &local_28;
  if ((int)dwParam2 < 0) {
    dwParam2 = (undefined4 *)thunk_FUN_00402890((uint)dwParam2);
  }
  local_10 = mciSendCommandA(0,0x803,0x2002,(DWORD_PTR)dwParam2);
  if ((int)local_10 < 0) {
    local_10 = thunk_FUN_00402890(local_10);
  }
  if (local_10 == 0) {
    if ((int)local_24 < 0) {
      local_24 = thunk_FUN_00402890(local_24);
    }
    local_14 = local_24;
    FUN_004c1168(local_8,*(undefined4 **)(local_8 + 8),(int *)&local_2c);
    FUN_00403e84((int *)(local_8 + 4),local_2c);
    FUN_004c1024(local_8,local_14);
    mciSendCommandA(0,0x804,0,0);
  }
  *in_FS_OFFSET = uStack_50;
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004c0d59;
  pcStack_40 = (code *)0x4c0d51;
  FUN_00403e30((int *)&local_2c);
  return;
}


