
/* ==== FUN_004f0870 @ 004f0870 ==== 
 * signature: undefined __cdecl FUN_004f0870(void * param_1)
 * body: 004f0870-004f08cb;004f08cf-004f0a4f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004f08cc-004f08ce
 */

void __cdecl FUN_004f0870(void *param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *extraout_ECX;
  int *unaff_ESI;
  LONG *unaff_EDI;
  int iVar11;
  byte bVar12;
  int local_4;
  
  iVar2 = FUN_004ed870(*(int *)((int)param_1 + 0x14));
  piVar3 = (int *)FUN_004ed8c0(*(int *)((int)param_1 + 0x14));
  iVar10 = piVar3[1];
  local_4 = piVar3[4];
  iVar9 = piVar3[2];
  if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_togglebutton__no_v_0060f9e0);
  }
  FUN_004ebf60();
  iVar8 = *(int *)((int)param_1 + 0x10);
  if (iVar8 == 4) {
    FUN_004eccf0(iVar2,2);
    iVar8 = local_4 * 2;
    if (piVar3[5] == 0) {
      iVar4 = *piVar3;
    }
    else {
      iVar4 = *piVar3;
    }
    iVar4 = FUN_004ed440(iVar4,iVar8);
  }
  else if (iVar8 == 0x10) {
    FUN_004eccf0(iVar2,1);
    iVar8 = local_4 * 2;
    iVar4 = FUN_004ed440(*piVar3,iVar8 + 1);
  }
  else if (iVar8 == 0x11) {
    FUN_004eccf0(iVar2,4);
    if (local_4 == *(int *)(DAT_0079b7cc + *piVar3 * 0xc) / 2 + -1) {
      local_4 = 0;
    }
    else {
      local_4 = local_4 + 1;
    }
    FUN_004f0620(iVar2,local_4);
    iVar8 = local_4 * 2;
    iVar4 = FUN_004ed440(*piVar3,iVar8 + 1);
  }
  else {
    FUN_004eccf0(iVar2,0);
    iVar8 = local_4 * 2;
    iVar4 = FUN_004ed440(*piVar3,iVar8);
  }
  bVar12 = 1;
  iVar5 = FUN_004ed810(iVar2);
  iVar5 = iVar5 + iVar9 / 2;
  iVar6 = FUN_004ed7b0(iVar2);
  iVar6 = iVar6 + iVar10 / 2;
  iVar11 = iVar4;
  iVar7 = FUN_004ecf10();
  FUN_004e2300(iVar7,iVar11,iVar6,iVar5,bVar12);
  if ((piVar3[5] != 0) && (pbVar1 = *(byte **)(piVar3[5] + local_4 * 4), pbVar1 != (byte *)0x0)) {
    FUN_004ed3d0(iVar2,pbVar1,piVar3[6],piVar3[7],piVar3[7],piVar3[8]);
  }
  if (*(int *)((int)param_1 + 0x10) == 4) {
    if (piVar3[5] != 0) {
      iVar4 = FUN_004ed440(*piVar3,iVar8);
    }
    bVar12 = 1;
    iVar8 = FUN_004ed810(iVar2);
    iVar8 = iVar8 + iVar9 / 2;
    iVar9 = FUN_004ed7b0(iVar2);
    iVar9 = iVar9 + iVar10 / 2;
    iVar10 = FUN_004ecf10();
    FUN_004e2300(iVar10,iVar4,iVar9,iVar8,bVar12);
    param_1 = extraout_ECX;
  }
  FUN_004ebfc0(param_1,unaff_EDI,unaff_ESI);
  return;
}


