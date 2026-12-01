
/* ==== FUN_004ef750 @ 004ef750 ==== 
 * signature: undefined __cdecl FUN_004ef750(int param_1)
 * body: 004ef750-004ef79d;004ef7a1-004ef917
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ef79e-004ef7a0
 */

void __cdecl FUN_004ef750(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  void *extraout_ECX_01;
  int iVar4;
  int iVar5;
  int *unaff_ESI;
  LONG *unaff_EDI;
  byte bVar6;
  int iVar7;
  
  iVar1 = FUN_004ed870(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_004ed8c0(*(int *)(param_1 + 0x14));
  iVar4 = piVar2[1] / 2;
  iVar5 = piVar2[2] / 2;
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_radiobutton__no_v_0060f604);
  }
  FUN_004ebf60();
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 4) {
    FUN_004eccf0(iVar1,2);
    iVar7 = FUN_004ed440(*piVar2,4);
    bVar6 = 1;
    iVar3 = FUN_004ed810(iVar1);
    iVar3 = iVar3 + iVar5;
    iVar5 = FUN_004ed7b0(iVar1);
    iVar5 = iVar5 + iVar4;
  }
  else {
    if (iVar7 == 0x10) {
      FUN_004eccf0(iVar1,1);
      if (piVar2[8] != 4) {
        iVar7 = 1;
LAB_004ef87b:
        iVar7 = FUN_004ed440(*piVar2,iVar7);
        bVar6 = 1;
        iVar3 = FUN_004ed810(iVar1);
        iVar3 = iVar3 + iVar5;
        iVar5 = FUN_004ed7b0(iVar1);
        iVar5 = iVar5 + iVar4;
        goto LAB_004ef8e3;
      }
      iVar7 = 3;
    }
    else {
      if (iVar7 == 0x11) {
        FUN_004eccf0(iVar1,4);
        piVar2[8] = 4;
        iVar7 = FUN_004ed440(*piVar2,3);
        bVar6 = 1;
        iVar3 = FUN_004ed810(iVar1);
        iVar3 = iVar3 + iVar5;
        iVar5 = FUN_004ed7b0(iVar1);
        iVar5 = iVar5 + iVar4;
        iVar4 = FUN_004ecf10();
        FUN_004e2300(iVar4,iVar7,iVar5,iVar3,bVar6);
        FUN_004ef630(iVar1);
        this = extraout_ECX;
        goto LAB_004ef8f1;
      }
      FUN_004eccf0(iVar1,0);
      if (piVar2[8] != 4) {
        iVar7 = 0;
        goto LAB_004ef87b;
      }
      iVar7 = 2;
    }
    iVar7 = FUN_004ed440(*piVar2,iVar7);
    bVar6 = 1;
    iVar3 = FUN_004ed810(iVar1);
    iVar3 = iVar3 + iVar5;
    iVar5 = FUN_004ed7b0(iVar1);
    iVar5 = iVar5 + iVar4;
  }
LAB_004ef8e3:
  iVar4 = FUN_004ecf10();
  FUN_004e2300(iVar4,iVar7,iVar5,iVar3,bVar6);
  this = extraout_ECX_00;
LAB_004ef8f1:
  if (piVar2[4] != 0) {
    FUN_004ed340(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
    this = extraout_ECX_01;
  }
  FUN_004ebfc0(this,unaff_EDI,unaff_ESI);
  return;
}


