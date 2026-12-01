
/* ==== FUN_004ccb00 @ 004ccb00 ==== 
 * signature: undefined __register FUN_004ccb00(undefined * param_1)
 * body: 004ccb00-004ccbbb
 */

void FUN_004ccb00(undefined *param_1)

{
  DWORD DVar1;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_178;
  code *pcStack_174;
  code *pcStack_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  WORD local_164 [172];
  uint local_c;
  undefined *local_8;
  
  pcStack_170 = (code *)0x4ccb14;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_170 = (code *)0x4ccb25;
  FUN_00404818((int)local_164,(int)&DAT_004085f8);
  pcStack_174 = thunk_FUN_0040391c;
  uStack_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_178;
  pcStack_170 = (code *)&stack0xfffffffc;
  DVar1 = FUN_004099f8(local_8,0x3f,local_164);
  if (DVar1 == 0) {
    local_16c = DAT_00522b34;
    uStack_168 = 0;
    local_c = FUN_00402c8c();
    if ((int)local_c >> 0x1f != extraout_EDX) {
      local_c = thunk_FUN_00402868(local_c);
    }
  }
  else {
    local_c = 0xffffffff;
  }
  FUN_00409a6c((int)local_164);
  *in_FS_OFFSET = uStack_178;
  pcStack_170 = FUN_004ccbc3;
  pcStack_174 = (code *)0x4ccbb3;
  FUN_004048e4((int)local_164,(int)&DAT_004085f8);
  pcStack_174 = (code *)0x4ccbbb;
  FUN_00403ed8((int *)&local_8);
  return;
}


