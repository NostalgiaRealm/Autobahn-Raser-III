
/* ==== FUN_004fb4d0 @ 004fb4d0 ==== 
 * signature: uint __cdecl FUN_004fb4d0(int param_1)
 * body: 004fb4d0-004fb6a7
 */

uint __cdecl FUN_004fb4d0(int param_1)

{
  int *this;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  LPCSTR pCVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c196b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_007a665c != (int *)0x0) {
    piVar2 = DAT_007a665c + 1;
    ExceptionList = &pvStack_c;
    if ((((FILE *)DAT_007a665c[0x15] == (FILE *)0x0) ||
        (ExceptionList = &pvStack_c, iVar1 = FUN_005a7fdc((FILE *)DAT_007a665c[0x15]), iVar1 != 0))
       || (FUN_004f3170(piVar2,0,2), piVar2 == (int *)0x0)) {
      FUN_004f2e50();
    }
    if (DAT_007a665c != (int *)0x0) {
      (*(code *)**(undefined4 **)(*(int *)(*DAT_007a665c + 4) + (int)DAT_007a665c))(1);
    }
    DAT_007a665c = (int *)0x0;
  }
  piVar2 = operator_new(0x8c);
  uStack_4 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    pCVar5 = *(LPCSTR *)(param_1 + 4);
    if (pCVar5 == (LPCSTR)0x0) {
      pCVar5 = &DAT_005c9368;
    }
    *piVar2 = (int)&DAT_005caa10;
    FUN_004f1df0(piVar2 + 0x16);
    piVar2[0x16] = (int)&PTR_FUN_005cc504;
    this = piVar2 + 1;
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    *(undefined ***)(*(int *)(*piVar2 + 4) + (int)piVar2) = &PTR_FUN_005cc4fc;
    FUN_004fb8e0((void *)(*(int *)(*piVar2 + 4) + (int)piVar2),this,'\0');
    uStack_4 = 3;
    FUN_004f2ed0(this,0);
    uStack_4 = CONCAT31(uStack_4._1_3_,4);
    *(undefined ***)(*(int *)(*piVar2 + 4) + (int)piVar2) = &PTR_FUN_005caa0c;
    pvVar3 = FUN_004f3060(this,pCVar5,2);
    if (pvVar3 == (void *)0x0) {
      FUN_004f9830(2);
    }
  }
  DAT_007a665c = piVar2;
  uStack_4 = 0xffffffff;
  uVar4 = *(uint *)(*piVar2 + 4);
  if (*(int *)(uVar4 + 4 + (int)piVar2) == 0) {
    ExceptionList = pvStack_c;
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
  if (piVar2 != (int *)0x0) {
    if ((((FILE *)piVar2[0x15] == (FILE *)0x0) ||
        (iVar1 = FUN_005a7fdc((FILE *)piVar2[0x15]), iVar1 != 0)) ||
       (FUN_004f3170(piVar2 + 1,0,2), piVar2 + 1 == (int *)0x0)) {
      FUN_0059a46c();
    }
    uVar4 = 0;
    if (DAT_007a665c != (int *)0x0) {
      uVar4 = (*(code *)**(undefined4 **)(*(int *)(*DAT_007a665c + 4) + (int)DAT_007a665c))(1);
    }
    DAT_007a665c = (int *)0x0;
  }
  ExceptionList = pvStack_c;
  return uVar4 & 0xffffff00;
}


