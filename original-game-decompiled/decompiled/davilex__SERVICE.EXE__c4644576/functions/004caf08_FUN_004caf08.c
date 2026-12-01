
/* ==== FUN_004caf08 @ 004caf08 ==== 
 * signature: undefined __register FUN_004caf08(int * param_1)
 * body: 004caf08-004cb1ca
 */

void FUN_004caf08(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint extraout_EDX_04;
  int *in_FS_OFFSET;
  int iStack_4dc;
  int iStack_4c0;
  code *pcStack_4bc;
  undefined1 *puStack_4b8;
  int iStack_4b4;
  code *pcStack_4b0;
  undefined1 *puStack_4ac;
  int local_4a8 [4];
  undefined *local_498;
  char local_492 [128];
  undefined1 local_412 [1025];
  byte local_11;
  byte local_10 [4];
  undefined1 *local_c;
  int *local_8;
  
  puStack_4ac = &stack0xfffffffc;
  puStack_4b8 = &stack0xfffffffc;
  local_4a8[3] = 0;
  local_4a8[2] = 0;
  local_4a8[1] = 0;
  local_4a8[0] = 0;
  local_498 = (undefined *)0x0;
  pcStack_4b0 = thunk_FUN_0040391c;
  iStack_4b4 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4b4;
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  pcStack_4bc = thunk_FUN_0040391c;
  iStack_4c0 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c0;
  local_8 = param_1;
  FUN_00402e40((undefined4 *)local_492,0x80,0);
  FUN_004ca508((int)local_8,(int *)&local_498);
  FUN_0040a0d8(local_492,local_498);
  iVar2 = FUN_004c975c();
  local_8[0x86] = iVar2;
  if (local_8[0x86] == -1) {
    iVar2 = FUN_004c9a48();
    local_8[0x85] = iVar2;
    if (local_8[0x85] == 0) {
      FUN_004ca2e4((int)local_8,*(ushort *)((int)local_8 + 0x242));
    }
    FUN_004ca260((int)local_8);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
    do {
      FUN_004506e0(*(int *)PTR_DAT_00524514,uVar4,uVar3);
      if ((*(char *)((int)local_8 + 0x23a) != '\0') || ((char)local_8[0x8e] != '\0')) break;
      uVar3 = extraout_ECX_00;
      uVar4 = extraout_EDX_00;
    } while (*(char *)((int)local_8 + 0x239) == '\0');
    FUN_004ca28c((int)local_8);
    uVar4 = 0;
    local_8[0x85] = 0;
    if ((char)local_8[0x90] == '\0') {
      if ((char)local_8[0x8e] == '\0') {
        uVar3 = extraout_ECX_01;
        if (*(char *)((int)local_8 + 0x239) != '\0') {
          FUN_004ca41c((int)local_8);
          uVar3 = extraout_ECX_04;
          uVar4 = extraout_EDX_03;
        }
      }
      else {
        FUN_004ca3a0(local_8);
        uVar3 = extraout_ECX_03;
        uVar4 = extraout_EDX_02;
      }
    }
    else {
      FUN_004ca2e4((int)local_8,*(ushort *)((int)local_8 + 0x242));
      uVar3 = extraout_ECX_02;
      uVar4 = extraout_EDX_01;
    }
    FUN_004506e0(*(int *)PTR_DAT_00524514,uVar4,uVar3);
    local_c = local_412;
    local_11 = 0;
    do {
      bVar1 = *(byte *)(**(int **)(local_c + 0xc) + (uint)local_11);
      uVar3 = (uint)local_11;
      if (3 < uVar3) {
        bVar1 = thunk_FUN_00402868((uint)bVar1);
        uVar3 = extraout_EDX_04;
      }
      local_10[uVar3] = bVar1;
      local_11 = local_11 + 1;
    } while (local_11 != 4);
    FUN_00409674((uint)local_10[0],local_4a8 + 3);
    FUN_00409674((uint)local_10[1],local_4a8 + 2);
    FUN_00409674((uint)local_10[2],local_4a8 + 1);
    FUN_00409674((uint)local_10[3],local_4a8);
    iStack_4dc = local_4a8[0];
    FUN_00404234(local_8 + 0x87,7);
    FUN_00402e40((undefined4 *)local_492,0x80,0);
    FUN_0040a0d8(local_492,(undefined *)local_8[0x87]);
    iVar2 = FUN_004c975c();
    local_8[0x86] = iVar2;
    if (local_8[0x86] == -1) {
      FUN_004ca2e4((int)local_8,0xdeac);
    }
  }
  *in_FS_OFFSET = iStack_4dc;
  *(undefined1 *)((int)local_8 + 0x32) = 0;
  return;
}


