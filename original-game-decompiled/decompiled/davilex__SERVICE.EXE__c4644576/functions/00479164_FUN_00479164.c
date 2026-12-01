
/* ==== FUN_00479164 @ 00479164 ==== 
 * signature: undefined FUN_00479164(void)
 * body: 00479164-004792d7
 */

void FUN_00479164(byte *param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  uint extraout_ECX_01;
  int iVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  undefined4 uStack_120;
  code *pcStack_11c;
  
  *(byte *)(param_3 + 0x74) = *(byte *)(param_3 + 0x74) & (byte)((uint)param_1 >> 8);
  *param_1 = *param_1 & (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar2 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0x114) = 0;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar2);
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  if ((*(int *)(unaff_EBP + -8) < 0) ||
     (*(int *)(*(int *)(unaff_EBP + -4) + 4) <= *(int *)(unaff_EBP + -8))) {
    FUN_00403108(**(int **)(unaff_EBP + -4),(byte *)(unaff_EBP + -0x110));
    FUN_004040fc((int *)(unaff_EBP + -0x10),(byte *)(unaff_EBP + -0x110));
    FUN_00409674(*(undefined4 *)(unaff_EBP + -8),(int *)(unaff_EBP + -0x114));
    uStack_130 = *(undefined4 *)(unaff_EBP + -0x114);
    FUN_00404234((int *)(unaff_EBP + -0xc),4);
    piVar3 = FUN_0040cdec((int *)&DAT_00410770,'\x01',*(undefined4 **)(unaff_EBP + -0xc));
    FUN_00403954(piVar3);
  }
  (**(code **)**(undefined4 **)(unaff_EBP + -4))
            (*(undefined4 **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -8));
  iVar9 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
  uVar4 = iVar9 - *(int *)(unaff_EBP + -8);
  if (SBORROW4(iVar9,*(int *)(unaff_EBP + -8))) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  uVar5 = uVar4 - 1;
  if (SBORROW4(uVar4,1)) {
    uVar5 = thunk_FUN_00402868(uVar5);
  }
  if (0 < (int)uVar5) {
    puVar6 = (undefined4 *)FUN_0047905c(*(int **)(unaff_EBP + -4),*(int *)(unaff_EBP + -8));
    iVar9 = *(int *)(unaff_EBP + -8) + 1;
    if (SCARRY4(*(int *)(unaff_EBP + -8),1)) {
      thunk_FUN_00402868((uint)puVar6);
      iVar9 = extraout_EDX;
    }
    puVar7 = (undefined4 *)FUN_0047905c(*(int **)(unaff_EBP + -4),iVar9);
    iVar9 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
    iVar8 = iVar9 - *(int *)(unaff_EBP + -8);
    if (SBORROW4(iVar9,*(int *)(unaff_EBP + -8))) {
      puVar7 = (undefined4 *)thunk_FUN_00402868((uint)puVar7);
      iVar8 = extraout_ECX;
    }
    iVar9 = iVar8 + -1;
    if (SBORROW4(iVar8,1)) {
      puVar7 = (undefined4 *)thunk_FUN_00402868((uint)puVar7);
      iVar9 = extraout_ECX_00;
    }
    lVar1 = (longlong)iVar9 * (longlong)*(int *)(*(int *)(unaff_EBP + -4) + 0x14);
    uVar4 = (uint)lVar1;
    if ((int)uVar4 != lVar1) {
      puVar7 = (undefined4 *)thunk_FUN_00402868((uint)puVar7);
      uVar4 = extraout_ECX_01;
    }
    FUN_00402a70(puVar7,puVar6,uVar4);
  }
  iVar9 = *(int *)(*(uint *)(unaff_EBP + -4) + 4);
  iVar8 = iVar9 + -1;
  if (SBORROW4(iVar9,1)) {
    thunk_FUN_00402868(*(uint *)(unaff_EBP + -4));
    iVar8 = extraout_EDX_00;
  }
  puVar6 = (undefined4 *)FUN_0047905c(*(int **)(unaff_EBP + -4),iVar8);
  FUN_00402e40(puVar6,*(uint *)(*(int *)(unaff_EBP + -4) + 0x14),0);
  uVar4 = *(uint *)(unaff_EBP + -4);
  piVar3 = (int *)(uVar4 + 4);
  iVar9 = *piVar3;
  *piVar3 = *piVar3 + -1;
  if (SBORROW4(iVar9,1)) {
    thunk_FUN_00402868(uVar4);
  }
  *in_FS_OFFSET = uStack_130;
  FUN_00403ed8((int *)(unaff_EBP + -0x114));
  FUN_00403efc((int *)(unaff_EBP + -0x10),2);
  return;
}


