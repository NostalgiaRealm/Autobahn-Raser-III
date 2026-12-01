
/* ==== TWriter.vmt_010 @ 00417af0 ==== 
 * signature: undefined __register TWriter.vmt_010(int param_1, int * param_2)
 * body: 00417af0-00417d9c;00417da4-00417dde
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWriter_vmt_010(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_158;
  code *pcStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  code *pcStack_148;
  undefined1 *puStack_144;
  undefined4 uStack_140;
  code *pcStack_13c;
  undefined1 *puStack_138;
  undefined *local_130;
  byte local_12c [259];
  byte local_29;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  puStack_138 = &stack0xfffffffc;
  local_130 = (undefined *)0x0;
  pcStack_13c = thunk_FUN_0040391c;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  puStack_144 = (undefined1 *)0x417b26;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403108(*param_2,local_12c);
  puStack_144 = (undefined1 *)0x417b39;
  iVar2 = FUN_00404174(local_c[2]);
  if (*(int *)(local_8 + 0xc) - *(int *)(local_8 + 0x10) < (int)((uint)local_12c[0] + iVar2 + 9)) {
    puStack_144 = (undefined1 *)0x417b5a;
    FUN_004178f0(local_8);
  }
  puStack_144 = (undefined1 *)0x417b62;
  local_10 = FUN_004177b4(local_8);
  local_29 = 0;
  if ((*(byte *)((int)local_c + 0x21) & 2) == 0) {
    if (*(int *)(local_8 + 0x20) != 0) {
      local_29 = 1;
    }
  }
  else if (((*(int *)(local_8 + 0x20) == 0) || ((*(byte *)(local_c + 8) & 0x20) == 0)) ||
          (*(int *)(local_8 + 0x30) == 0)) {
    local_29 = 4;
  }
  else {
    local_29 = 1;
  }
  if ((*(int *)(local_8 + 0x30) != 0) &&
     (*(int *)(local_8 + 0x34) < *(int *)(*(int *)(local_8 + 0x30) + 8))) {
    if (*(int *)(local_8 + 0x20) != 0) {
      puStack_144 = (undefined1 *)0x417bd9;
      iVar2 = FUN_004125c0(*(undefined4 **)(local_8 + 0x30),*(int *)(local_8 + 0x34));
      if (iVar2 == *(int *)(local_8 + 0x20)) goto LAB_00417be5;
    }
    local_29 = local_29 | 2;
  }
LAB_00417be5:
  puStack_144 = (undefined1 *)0x417bf6;
  FUN_004180a8(local_8,local_29,*(int *)(local_8 + 0x38));
  puStack_144 = (undefined1 *)0x417c06;
  FUN_00403108(*local_c,local_12c);
  puStack_144 = (undefined1 *)0x417c17;
  FUN_004040fc((int *)&local_130,local_12c);
  puStack_144 = (undefined1 *)0x417c25;
  FUN_00419020(local_8,local_130,extraout_ECX);
  puStack_144 = (undefined1 *)0x417c33;
  FUN_00419020(local_8,(undefined *)local_c[2],extraout_ECX_00);
  puStack_144 = (undefined1 *)0x417c3b;
  local_14 = FUN_004177b4(local_8);
  if ((*(int *)(local_8 + 0x30) != 0) &&
     (*(int *)(local_8 + 0x34) < *(int *)(*(int *)(local_8 + 0x30) + 8))) {
    if (*(int *)(local_8 + 0x20) != 0) {
      *(int *)(local_8 + 0x34) = *(int *)(local_8 + 0x34) + 1;
    }
    *(int *)(local_8 + 0x38) = *(int *)(local_8 + 0x38) + 1;
  }
  puStack_144 = (undefined1 *)0x417c73;
  FUN_004180ec(local_8,local_c);
  puStack_144 = (undefined1 *)0x417c7b;
  FUN_004180a0(local_8,extraout_EDX,extraout_ECX_01);
  local_18 = *(undefined4 *)(local_8 + 0x30);
  local_1c = *(undefined4 *)(local_8 + 0x34);
  local_20 = *(undefined4 *)(local_8 + 0x38);
  local_24 = *(undefined4 *)(local_8 + 0x18);
  local_28 = *(undefined4 *)(local_8 + 0x28);
  pcStack_148 = thunk_FUN_0040391c;
  uStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14c;
  *(undefined4 *)(local_8 + 0x30) = 0;
  *(undefined4 *)(local_8 + 0x34) = 0;
  *(undefined4 *)(local_8 + 0x38) = 0;
  if (*(char *)(local_8 + 0x24) == '\0') {
    pcStack_154 = thunk_FUN_0040391c;
    uStack_158 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_158;
    uVar4 = extraout_ECX_02;
    puStack_150 = &stack0xfffffffc;
    puStack_144 = &stack0xfffffffc;
    if (*(int **)(local_8 + 0x20) != (int *)0x0) {
      puStack_150 = &stack0xfffffffc;
      puStack_144 = &stack0xfffffffc;
      uVar3 = FUN_00403334(*(int **)(local_8 + 0x20),(int)&PTR_TPersistent_vmt_000_004115a0);
      uVar4 = extraout_ECX_03;
      if ((char)uVar3 != '\0') {
        piVar1 = *(int **)(local_8 + 0x20);
        uVar4 = FUN_00403334(piVar1,(int)&PTR_TPersistent_vmt_000_004115a0);
        if (((char)uVar4 != '\0') && ((*(byte *)((int)piVar1 + 0x21) & 2) != 0)) {
          *(int **)(local_8 + 0x28) = piVar1;
        }
        uVar4 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_04);
        *(undefined4 *)(local_8 + 0x30) = uVar4;
        FUN_00403398(*(int **)(local_8 + 0x20),*(undefined4 *)(local_8 + 0x28),extraout_ECX_05);
        uVar4 = extraout_ECX_06;
      }
    }
    if ((*(byte *)((int)local_c + 0x21) & 2) != 0) {
      *(int **)(local_8 + 0x18) = local_c;
    }
    FUN_00403398(local_c,*(undefined4 *)(local_8 + 0x18),uVar4);
    *in_FS_OFFSET = FUN_00417a14;
    FUN_004031bc(*(int **)(local_8 + 0x30));
    return;
  }
  *in_FS_OFFSET = uStack_14c;
  *(undefined4 *)(local_8 + 0x30) = local_18;
  *(undefined4 *)(local_8 + 0x34) = local_1c;
  *(undefined4 *)(local_8 + 0x38) = local_20;
  *(undefined4 *)(local_8 + 0x18) = local_24;
  *(undefined4 *)(local_8 + 0x28) = local_28;
  return;
}


