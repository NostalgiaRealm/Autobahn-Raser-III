
/* ==== FUN_004f0f50 @ 004f0f50 ==== 
 * signature: undefined __cdecl FUN_004f0f50(int param_1)
 * body: 004f0f50-004f0fa0;004f0fa4-004f10c7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004f0fa1-004f0fa3
 */

void __cdecl FUN_004f0f50(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this;
  int *unaff_ESI;
  LONG *unaff_EDI;
  byte bVar10;
  
  iVar1 = FUN_004ed870(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_004ed8c0(*(int *)(param_1 + 0x14));
  iVar9 = piVar2[1];
  iVar8 = piVar2[2];
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_button__no_valid_w_0060fb38);
  }
  FUN_004ebf60();
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 4) {
    FUN_004eccf0(iVar1,2);
    if (piVar2[4] == 0) {
      iVar3 = *piVar2;
      iVar7 = 2;
    }
    else {
      iVar3 = *piVar2;
      iVar7 = 0;
    }
    iVar3 = FUN_004ed440(iVar3,iVar7);
  }
  else if (iVar3 == 0x10) {
    FUN_004eccf0(iVar1,1);
    iVar3 = FUN_004ed440(*piVar2,3);
  }
  else if (iVar3 == 0x11) {
    FUN_004eccf0(iVar1,4);
    iVar3 = FUN_004ed440(*piVar2,1);
  }
  else {
    FUN_004eccf0(iVar1,0);
    iVar3 = FUN_004ed440(*piVar2,0);
  }
  bVar10 = 1;
  iVar4 = FUN_004ed810(iVar1);
  iVar4 = iVar4 + iVar8 / 2;
  iVar5 = FUN_004ed7b0(iVar1);
  iVar5 = iVar5 + iVar9 / 2;
  iVar7 = iVar3;
  iVar6 = FUN_004ecf10();
  FUN_004e2300(iVar6,iVar7,iVar5,iVar4,bVar10);
  this = extraout_ECX;
  if (piVar2[4] != 0) {
    FUN_004ed340(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
    this = extraout_ECX_00;
  }
  if (*(int *)(param_1 + 0x10) == 4) {
    if (piVar2[4] != 0) {
      iVar3 = FUN_004ed440(*piVar2,2);
    }
    bVar10 = 1;
    iVar7 = FUN_004ed810(iVar1);
    iVar7 = iVar7 + iVar8 / 2;
    iVar8 = FUN_004ed7b0(iVar1);
    iVar8 = iVar8 + iVar9 / 2;
    iVar9 = FUN_004ecf10();
    FUN_004e2300(iVar9,iVar3,iVar8,iVar7,bVar10);
    this = extraout_ECX_01;
  }
  FUN_004ebfc0(this,unaff_EDI,unaff_ESI);
  return;
}


