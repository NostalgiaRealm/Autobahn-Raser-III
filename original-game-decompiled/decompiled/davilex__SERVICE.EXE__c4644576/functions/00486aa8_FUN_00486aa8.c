
/* ==== FUN_00486aa8 @ 00486aa8 ==== 
 * signature: undefined __register FUN_00486aa8(int param_1, undefined4 param_2, int param_3)
 * body: 00486aa8-00486d04
 */

void FUN_00486aa8(int param_1,undefined4 param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 local_34;
  undefined1 local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined2 *local_20;
  double *local_1c;
  double *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  puStack_44 = &stack0xfffffffc;
  local_2c = 0;
  local_14 = 0;
  pcStack_48 = thunk_FUN_0040391c;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x486ad8;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  puStack_50 = (undefined1 *)FUN_00413138(param_3);
  pcStack_54 = (code *)0x486aec;
  FUN_00405fd8(&local_14,(int)&DAT_004850c0,1);
  uVar8 = 2;
  puStack_50 = (undefined1 *)0x486afb;
  iVar4 = FUN_00413138(local_10);
  if (-1 < iVar4 + -1) {
    iVar9 = 0;
    do {
      puStack_50 = (undefined1 *)0x486b0f;
      iVar5 = FUN_0046fc0c(local_10,iVar9);
      puStack_50 = (undefined1 *)0x486b14;
      sVar3 = FUN_00486830(iVar5);
      uVar8 = uVar8 + sVar3;
      iVar9 = iVar9 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  puStack_50 = (undefined1 *)0x486b23;
  local_1c = (double *)FUN_004091a8((uint)uVar8);
  local_20 = (undefined2 *)((int)local_1c + (uVar8 - 2));
  *local_20 = 0xffff;
  pcStack_54 = thunk_FUN_0040391c;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_50 = &stack0xfffffffc;
  local_18 = local_1c;
  local_24 = FUN_00486a50(local_c);
  *in_FS_OFFSET = &stack0xffffff9c;
  iVar4 = FUN_00413138(local_10);
  if (-1 < iVar4 + -1) {
    iVar9 = 0;
    do {
      psVar1 = (short *)(local_14 + iVar9 * 0x3e);
      local_28 = FUN_0046fc0c(local_10,iVar9);
      bVar2 = TParam_get_DataType(local_28);
      psVar1[0x11] = (ushort)(byte)(&DAT_00522580)[bVar2 & 0x7f];
      if ((psVar1[0x11] == 1) || (psVar1[0x11] == 3)) {
        bVar2 = TParam_get_DataType(local_28);
        psVar1[0x12] = *(short *)(&DAT_005225a4 + (bVar2 & 0x7f) * 2);
      }
      else if (psVar1[0x11] == 0) {
        iVar5 = local_8;
        FUN_004065fc((undefined4 *)PTR_PTR_005246d8,&local_2c);
        local_34 = *(undefined4 *)(local_28 + 0x2c);
        local_30 = 0xb;
        FUN_00468298(local_2c,&local_34,0,iVar5);
      }
      *psVar1 = (short)iVar9 + 1;
      iVar5 = FUN_0046fc0c(local_10,iVar9);
      sVar3 = FUN_00486830(iVar5);
      psVar1[0x16] = sVar3;
      iVar5 = FUN_0046fc0c(local_10,iVar9);
      FUN_004868d0(iVar5,local_1c);
      psVar1[0x15] = (short)local_1c - (short)local_18;
      uVar6 = FUN_00470318(local_28);
      if ((char)uVar6 == '\0') {
        sVar3 = psVar1[0x11];
        if (sVar3 == 1) {
          sVar3 = FUN_00470444(local_28);
          psVar1[0x13] = sVar3 + -1;
        }
        else if (sVar3 == 9) {
          sVar3 = FUN_00470444(local_28);
          psVar1[0x13] = sVar3;
        }
        else if (sVar3 == 0xf) {
          sVar3 = FUN_00470444(local_28);
          psVar1[0x13] = sVar3 + -2;
        }
        else if (sVar3 == 3) {
          bVar2 = TParam_get_DataType(local_28);
          psVar1[0x12] = *(short *)(&DAT_005225a4 + (bVar2 & 0x7f) * 2);
        }
      }
      else {
        psVar1[0x17] = (short)local_20 - (short)local_18;
      }
      local_1c = (double *)((int)local_1c + (uint)(ushort)psVar1[0x16]);
      iVar9 = iVar9 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_00405e24(local_14);
  uVar6 = local_c;
  uVar7 = thunk_FUN_00481481(local_c);
  FUN_00487318(uVar7);
  *in_FS_OFFSET = uVar6;
  FUN_00486a94(&local_24);
  return;
}


