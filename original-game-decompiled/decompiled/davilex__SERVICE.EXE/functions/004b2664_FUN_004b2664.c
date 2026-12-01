
/* ==== FUN_004b2664 @ 004b2664 ==== 
 * signature: undefined __register FUN_004b2664(int * param_1)
 * body: 004b2664-004b2920
 */

void FUN_004b2664(int *param_1)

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
  int iStack_4d8;
  int iStack_4bc;
  code *pcStack_4b8;
  undefined1 *puStack_4b4;
  int iStack_4b0;
  code *pcStack_4ac;
  undefined1 *puStack_4a8;
  int local_4a4 [3];
  undefined *local_498;
  char local_492 [128];
  undefined1 local_412 [1025];
  byte local_11;
  byte local_10 [4];
  undefined1 *local_c;
  int *local_8;
  
  puStack_4a8 = &stack0xfffffffc;
  puStack_4b4 = &stack0xfffffffc;
  local_498 = (undefined *)0x0;
  local_4a4[2] = 0;
  local_4a4[1] = 0;
  local_4a4[0] = 0;
  pcStack_4ac = thunk_FUN_004038d4;
  iStack_4b0 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4b0;
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  pcStack_4b8 = thunk_FUN_004038d4;
  iStack_4bc = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4bc;
  local_8 = param_1;
  FUN_00402ea0((undefined4 *)local_492,0x80,0);
  FUN_004b1c68((int)local_8,(int *)&local_498);
  FUN_00409bf4(local_492,local_498);
  iVar2 = FUN_004b0ebc();
  local_8[0x85] = iVar2;
  if (local_8[0x85] == -1) {
    iVar2 = FUN_004b11a8();
    local_8[0x84] = iVar2;
    if (local_8[0x84] == 0) {
      FUN_004b1a44((int)local_8,*(ushort *)((int)local_8 + 0x23e));
    }
    FUN_004b19c0((int)local_8);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
    do {
      FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar4,uVar3);
      if ((*(char *)((int)local_8 + 0x236) != '\0') || ((char)local_8[0x8d] != '\0')) break;
      uVar3 = extraout_ECX_00;
      uVar4 = extraout_EDX_00;
    } while (*(char *)((int)local_8 + 0x235) == '\0');
    FUN_004b19ec((int)local_8);
    uVar4 = 0;
    local_8[0x84] = 0;
    if ((char)local_8[0x8f] == '\0') {
      if ((char)local_8[0x8d] == '\0') {
        uVar3 = extraout_ECX_01;
        if (*(char *)((int)local_8 + 0x235) != '\0') {
          FUN_004b1b7c((int)local_8);
          uVar3 = extraout_ECX_04;
          uVar4 = extraout_EDX_03;
        }
      }
      else {
        FUN_004b1b00(local_8);
        uVar3 = extraout_ECX_03;
        uVar4 = extraout_EDX_02;
      }
    }
    else {
      FUN_004b1a44((int)local_8,*(ushort *)((int)local_8 + 0x23e));
      uVar3 = extraout_ECX_02;
      uVar4 = extraout_EDX_01;
    }
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar4,uVar3);
    local_c = local_412;
    local_11 = 0;
    do {
      bVar1 = *(byte *)(**(int **)(local_c + 0xc) + (uint)local_11);
      uVar3 = (uint)local_11;
      if (3 < uVar3) {
        bVar1 = thunk_FUN_00402890((uint)bVar1);
        uVar3 = extraout_EDX_04;
      }
      local_10[uVar3] = bVar1;
      local_11 = local_11 + 1;
    } while (local_11 != 4);
    FUN_00409254((uint)local_10[0],(int *)&local_498);
    FUN_00409254((uint)local_10[1],local_4a4 + 2);
    FUN_00409254((uint)local_10[2],local_4a4 + 1);
    FUN_00409254((uint)local_10[3],local_4a4);
    iStack_4d8 = local_4a4[0];
    FUN_0040416c(local_8 + 0x86,7);
    FUN_00402ea0((undefined4 *)local_492,0x80,0);
    FUN_00409bf4(local_492,(undefined *)local_8[0x86]);
    iVar2 = FUN_004b0ebc();
    local_8[0x85] = iVar2;
    if (local_8[0x85] == -1) {
      FUN_004b1a44((int)local_8,0xdeac);
    }
  }
  *in_FS_OFFSET = iStack_4d8;
  *(undefined1 *)((int)local_8 + 0x32) = 0;
  return;
}


