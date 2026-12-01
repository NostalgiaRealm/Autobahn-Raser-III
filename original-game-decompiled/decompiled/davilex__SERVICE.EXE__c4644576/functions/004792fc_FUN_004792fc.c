
/* ==== FUN_004792fc @ 004792fc ==== 
 * signature: undefined FUN_004792fc(void)
 * body: 004792fc-00479456
 */

void FUN_004792fc(byte *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  longlong lVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  uint extraout_ECX_01;
  int iVar8;
  int extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  undefined4 uStack_120;
  code *pcStack_11c;
  
  *(byte *)(param_3 + 0x74) = *(byte *)(param_3 + 0x74) & (byte)((uint)param_1 >> 8);
  *param_1 = *param_1 & (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar3 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0x114) = 0;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar3);
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  if ((*(int *)(unaff_EBP + -8) < 0) ||
     (*(int *)(*(int *)(unaff_EBP + -4) + 4) < *(int *)(unaff_EBP + -8))) {
    FUN_00403108(**(int **)(unaff_EBP + -4),(byte *)(unaff_EBP + -0x110));
    FUN_004040fc((int *)(unaff_EBP + -0x10),(byte *)(unaff_EBP + -0x110));
    FUN_00409674(*(undefined4 *)(unaff_EBP + -8),(int *)(unaff_EBP + -0x114));
    uStack_12c = *(undefined4 *)(unaff_EBP + -0x114);
    FUN_00404234((int *)(unaff_EBP + -0xc),3);
    FUN_00403ebc(*(undefined4 *)(unaff_EBP + -0xc));
  }
  uVar4 = *(uint *)(unaff_EBP + -4);
  piVar1 = (int *)(uVar4 + 4);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar8,1)) {
    thunk_FUN_00402868(uVar4);
  }
  FUN_00479520(*(uint *)(unaff_EBP + -4),*(int *)(*(int *)(unaff_EBP + -4) + 4));
  iVar8 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
  uVar4 = iVar8 - 1;
  if (SBORROW4(iVar8,1)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (*(int *)(unaff_EBP + -8) < (int)uVar4) {
    iVar8 = *(int *)(unaff_EBP + -8) + 1;
    if (SCARRY4(*(int *)(unaff_EBP + -8),1)) {
      thunk_FUN_00402868(uVar4);
      iVar8 = extraout_EDX;
    }
    puVar5 = (undefined4 *)FUN_0047905c(*(int **)(unaff_EBP + -4),iVar8);
    puVar6 = (undefined4 *)FUN_0047905c(*(int **)(unaff_EBP + -4),*(int *)(unaff_EBP + -8));
    iVar8 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
    iVar7 = iVar8 - *(int *)(unaff_EBP + -8);
    if (SBORROW4(iVar8,*(int *)(unaff_EBP + -8))) {
      puVar6 = (undefined4 *)thunk_FUN_00402868((uint)puVar6);
      iVar7 = extraout_ECX;
    }
    iVar8 = iVar7 + -1;
    if (SBORROW4(iVar7,1)) {
      puVar6 = (undefined4 *)thunk_FUN_00402868((uint)puVar6);
      iVar8 = extraout_ECX_00;
    }
    lVar2 = (longlong)iVar8 * (longlong)*(int *)(*(int *)(unaff_EBP + -4) + 0x14);
    uVar4 = (uint)lVar2;
    if ((int)uVar4 != lVar2) {
      puVar6 = (undefined4 *)thunk_FUN_00402868((uint)puVar6);
      uVar4 = extraout_ECX_01;
    }
    FUN_00402a70(puVar6,puVar5,uVar4);
  }
  puVar5 = (undefined4 *)FUN_0047905c(*(int **)(unaff_EBP + -4),*(int *)(unaff_EBP + -8));
  FUN_00402e40(puVar5,*(uint *)(*(int *)(unaff_EBP + -4) + 0x14),0);
  *in_FS_OFFSET = uStack_12c;
  FUN_00403ed8((int *)(unaff_EBP + -0x114));
  FUN_00403efc((int *)(unaff_EBP + -0x10),2);
  return;
}


