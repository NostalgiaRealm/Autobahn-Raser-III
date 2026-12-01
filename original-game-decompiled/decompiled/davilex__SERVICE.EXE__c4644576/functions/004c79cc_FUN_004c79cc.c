
/* ==== FUN_004c79cc @ 004c79cc ==== 
 * signature: undefined __register FUN_004c79cc(int param_1)
 * body: 004c79cc-004c7a67;004c7a72-004c7a92
 */

void FUN_004c79cc(int param_1)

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
  pcStack_174 = thunk_FUN_0040391c;
  uStack_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_178;
  puStack_17c = (undefined1 *)0x4c79ff;
  local_8 = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x238) + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    puStack_17c = (undefined1 *)0x4c7a09;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_10 = uVar2 + 1;
    local_c = 0;
    do {
      puStack_17c = (undefined1 *)0x4c7a2f;
      (**(code **)(**(int **)(local_8 + 0x238) + 0xc))
                (*(int **)(local_8 + 0x238),local_c,&local_160);
      puStack_17c = (undefined1 *)0x4c7a40;
      FUN_0040695a(local_15c,local_160);
      pcStack_180 = thunk_FUN_00403668;
      uStack_184 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_184;
      puStack_17c = &stack0xfffffffc;
      FUN_00406a38((int)local_15c);
      FUN_004028ac();
      *in_FS_OFFSET = uStack_184;
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_178;
  pcStack_170 = FUN_004c7a9a;
  pcStack_174 = (code *)0x4c7a92;
  FUN_00403ed8((int *)&local_160);
  return;
}


