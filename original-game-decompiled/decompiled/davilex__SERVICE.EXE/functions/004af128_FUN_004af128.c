
/* ==== FUN_004af128 @ 004af128 ==== 
 * signature: undefined __register FUN_004af128(int param_1)
 * body: 004af128-004af1c3;004af1ce-004af1ee
 */

void FUN_004af128(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_184;
  code *pcStack_180;
  undefined1 *puStack_17c;
  undefined4 uStack_178;
  code *pcStack_174;
  code *pcStack_170;
  char *local_160;
  undefined4 local_15c [83];
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_170 = (code *)&stack0xfffffffc;
  local_160 = (char *)0x0;
  pcStack_174 = thunk_FUN_004038d4;
  uStack_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_178;
  puStack_17c = (undefined1 *)0x4af15b;
  local_8 = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x238) + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    puStack_17c = (undefined1 *)0x4af165;
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_10 = uVar2 + 1;
    local_c = 0;
    do {
      puStack_17c = (undefined1 *)0x4af18b;
      (**(code **)(**(int **)(local_8 + 0x238) + 0xc))
                (*(int **)(local_8 + 0x238),local_c,&local_160);
      puStack_17c = (undefined1 *)0x4af19c;
      FUN_0040666e(local_15c,local_160);
      pcStack_180 = thunk_FUN_004036cc;
      uStack_184 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_184;
      puStack_17c = &stack0xfffffffc;
      FUN_0040674c((int)local_15c);
      FUN_004028d4();
      *in_FS_OFFSET = uStack_184;
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_178;
  pcStack_170 = FUN_004af1f6;
  pcStack_174 = (code *)0x4af1ee;
  FUN_00403e30((int *)&local_160);
  return;
}


