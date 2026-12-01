
/* ==== FUN_0059b39e @ 0059b39e ==== 
 * signature: int __stdcall FUN_0059b39e(void)
 * body: 0059b39e-0059b6c2
 */

int FUN_0059b39e(void)

{
  int iVar1;
  void *this;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EBP;
  bool bVar5;
  undefined8 uVar6;
  
  FUN_005ab01c();
  iVar1 = *(int *)(unaff_EBP + 0x10);
  uVar2 = *(uint *)(unaff_EBP + 0xc) & 2;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(uint *)(unaff_EBP + -0x10) = uVar2;
  if (uVar2 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar3 = operator_new(0x18);
      *(undefined4 **)(unaff_EBP + 0x10) = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = 0;
        *(undefined1 *)(unaff_EBP + -4) = 2;
        *puVar3 = &PTR_FUN_005cc7a4;
        FUN_0059b6c3((int)puVar3);
      }
      bVar5 = DAT_007a88bc == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar5) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88bc = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a88bc == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88bc = DAT_007a88ac;
      }
      FUN_0059ca86();
    }
    FUN_0059b801();
  }
  uVar2 = *(uint *)(unaff_EBP + 0xc) & 8;
  if (uVar2 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar3 = operator_new(8);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = 0;
        *puVar3 = &PTR_FUN_005cc778;
      }
      if (DAT_007a88b8 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88b8 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a88b8 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88b8 = DAT_007a88ac;
      }
      FUN_0059cb40();
    }
    FUN_0059b801();
  }
  if (uVar2 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar3 = operator_new(8);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = 0;
        *puVar3 = &PTR_FUN_005cc758;
      }
      if (DAT_007a88c4 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88c4 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a88c4 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88c4 = DAT_007a88ac;
      }
      FUN_0059cc11();
    }
    FUN_0059b801();
    if (uVar2 != 0) {
      if (*(int *)(unaff_EBP + 0x14) == 0) {
        puVar3 = operator_new(0x18);
        *(undefined4 **)(unaff_EBP + 0x10) = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = 0;
          *(undefined1 *)(unaff_EBP + -4) = 4;
          *puVar3 = &PTR_FUN_005cc73c;
          FUN_0059c98e((int)puVar3);
        }
        bVar5 = DAT_007a88c0 == 0;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        if (bVar5) {
          DAT_007a88ac = DAT_007a88ac + 1;
          DAT_007a88c0 = DAT_007a88ac;
        }
      }
      else {
        if (DAT_007a88c0 == 0) {
          DAT_007a88ac = DAT_007a88ac + 1;
          DAT_007a88c0 = DAT_007a88ac;
        }
        FUN_0059cce2();
      }
      FUN_0059b801();
    }
  }
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar3 = operator_new(0x10);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = 0;
        *puVar3 = &PTR_FUN_005cc71c;
        uVar6 = FUN_0059d1b7();
        *(undefined8 *)(puVar3 + 2) = uVar6;
      }
      if (DAT_007a88b4 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88b4 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a88b4 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88b4 = DAT_007a88ac;
      }
      FUN_0059cd99();
    }
    FUN_0059b801();
  }
  FUN_005a43f4();
  uVar2 = *(uint *)(unaff_EBP + 0xc);
  FUN_0059e2f6();
  this = *(void **)(unaff_EBP + 8);
  *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | uVar2;
  puVar4 = FUN_0059b0c5(this,(undefined1 *)(unaff_EBP + -0x20));
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_00409410((void *)(iVar1 + 0x18),puVar4,0,0xffffffff);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00402930((void *)(unaff_EBP + -0x20),'\x01');
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar1;
}


