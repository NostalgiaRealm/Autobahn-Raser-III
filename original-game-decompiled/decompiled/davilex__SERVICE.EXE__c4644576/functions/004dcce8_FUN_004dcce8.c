
/* ==== FUN_004dcce8 @ 004dcce8 ==== 
 * signature: undefined __register FUN_004dcce8(int param_1, uint param_2)
 * body: 004dcce8-004dcdce;004dcdd9-004dcdf3
 */

void FUN_004dcce8(int param_1,uint param_2)

{
  undefined4 *dwParam2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  uint local_24;
  undefined *local_20;
  uint local_14;
  MCIERROR local_10;
  uint local_c;
  int local_8;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  pcStack_44 = thunk_FUN_0040391c;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_4c = (undefined1 *)0x4dcd1b;
  local_c = param_2;
  local_8 = param_1;
  FUN_004dd338(param_1,param_2,(int *)&local_2c);
  puStack_4c = (undefined1 *)0x4dcd29;
  FUN_00403f2c((int *)(local_8 + 8),local_2c);
  pcStack_50 = thunk_FUN_00403668;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  local_28 = 0;
  puStack_4c = &stack0xfffffffc;
  local_20 = FUN_00404338(*(undefined **)(local_8 + 8));
  dwParam2 = &local_28;
  if ((int)dwParam2 < 0) {
    dwParam2 = (undefined4 *)thunk_FUN_00402868((uint)dwParam2);
  }
  local_10 = mciSendCommandA(0,0x803,0x2002,(DWORD_PTR)dwParam2);
  if ((int)local_10 < 0) {
    local_10 = thunk_FUN_00402868(local_10);
  }
  if (local_10 == 0) {
    local_14 = local_24;
    if ((int)local_24 < 0) {
      local_14 = thunk_FUN_00402868(local_24);
    }
    FUN_004dd20c(local_8,*(undefined4 **)(local_8 + 8),(int *)&local_30);
    FUN_00403f2c((int *)(local_8 + 4),local_30);
    FUN_004dd0c8(local_8,local_14);
    mciSendCommandA(local_24,0x804,0,0);
  }
  *in_FS_OFFSET = uStack_54;
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_004dcdfb;
  pcStack_44 = (code *)0x4dcdf3;
  FUN_00403efc((int *)&local_30,2);
  return;
}


