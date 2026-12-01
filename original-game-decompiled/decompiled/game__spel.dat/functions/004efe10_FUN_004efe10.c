
/* ==== FUN_004efe10 @ 004efe10 ==== 
 * signature: undefined __cdecl FUN_004efe10(int param_1)
 * body: 004efe10-004efe5d;004efe61-004f000d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004efe5e-004efe60
 */

void __cdecl FUN_004efe10(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *this;
  void *extraout_ECX_04;
  int *unaff_ESI;
  LONG *unaff_EDI;
  DWORD DVar7;
  int iVar8;
  byte bVar9;
  
  iVar1 = FUN_004ed870(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_004ed8c0(*(int *)(param_1 + 0x14));
  iVar6 = piVar2[4];
  iVar8 = piVar2[5];
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_animbutton__no_va_0060f6cc);
  }
  FUN_004ebf60();
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 4) {
    iVar6 = FUN_004ed630(iVar1);
    this = extraout_ECX_02;
    if (iVar6 == 2) goto LAB_004effe7;
    FUN_004eccf0(iVar1,2);
    DVar7 = piVar2[6];
    iVar6 = piVar2[2];
LAB_004effde:
    iVar8 = 1;
  }
  else if (iVar4 == 0x10) {
    iVar4 = FUN_004ed6f0(iVar1);
    if (iVar4 == 4) {
      FUN_004eccf0(iVar1,1);
      iVar4 = FUN_004ed440(piVar2[3],*(int *)(DAT_0079b7cc + piVar2[3] * 0xc) + -1);
      bVar9 = 1;
      iVar5 = FUN_004ed810(iVar1);
      iVar5 = iVar5 + iVar8 / 2;
      iVar8 = FUN_004ed7b0(iVar1);
      iVar8 = iVar8 + iVar6 / 2;
      iVar6 = FUN_004ecf10();
      FUN_004e2300(iVar6,iVar4,iVar8,iVar5,bVar9);
      this = extraout_ECX_01;
      goto LAB_004effe7;
    }
    FUN_004eccf0(iVar1,1);
    DVar7 = piVar2[6];
    iVar6 = piVar2[3];
    iVar8 = 1;
  }
  else {
    if (iVar4 != 0x11) {
      uVar3 = FUN_004ed6f0(iVar1);
      switch(uVar3) {
      case 0:
        iVar6 = FUN_004ed630(iVar1);
        this = extraout_ECX;
        if (iVar6 != 0) goto LAB_004effe7;
      default:
        FUN_004eccf0(iVar1,0);
        DVar7 = piVar2[6];
        iVar6 = *piVar2;
        break;
      case 1:
      case 4:
        FUN_004eccf0(iVar1,0);
        iVar4 = FUN_004ed440(*piVar2,*(int *)(DAT_0079b7cc + *piVar2 * 0xc) + -1);
        bVar9 = 1;
        iVar5 = FUN_004ed810(iVar1);
        iVar5 = iVar5 + iVar8 / 2;
        iVar8 = FUN_004ed7b0(iVar1);
        iVar8 = iVar8 + iVar6 / 2;
        iVar6 = FUN_004ecf10();
        FUN_004e2300(iVar6,iVar4,iVar8,iVar5,bVar9);
        this = extraout_ECX_00;
        goto LAB_004effe7;
      case 2:
        FUN_004eccf0(iVar1,0);
        DVar7 = piVar2[6];
        iVar6 = piVar2[2];
        iVar8 = 2;
        goto LAB_004effdf;
      }
      goto LAB_004effde;
    }
    FUN_004eccf0(iVar1,4);
    DVar7 = piVar2[6];
    iVar6 = piVar2[1];
    iVar8 = 1;
  }
LAB_004effdf:
  FUN_004efba0(iVar6,iVar1,DVar7,iVar8);
  this = extraout_ECX_03;
LAB_004effe7:
  if (piVar2[8] != 0) {
    FUN_004ed340(iVar1,piVar2[9],piVar2[10],piVar2[10],piVar2[0xb]);
    this = extraout_ECX_04;
  }
  FUN_004ebfc0(this,unaff_EDI,unaff_ESI);
  return;
}


