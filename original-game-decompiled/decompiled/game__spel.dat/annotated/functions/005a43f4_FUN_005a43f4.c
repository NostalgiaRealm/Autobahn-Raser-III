
/* ==== FUN_005a43f4 @ 005a43f4 ==== 
 * signature: undefined __stdcall FUN_005a43f4(void)
 * body: 005a43f4-005a486f
 */

void FUN_005a43f4(void)

{
  int iVar1;
  void *pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  FUN_005ab01c();
  iVar1 = *(int *)(unaff_EBP + 0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((*(byte *)(unaff_EBP + 0xc) & 1) != 0) {
    if (iVar1 == 0) {
      puVar4 = operator_new(0x10);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005ccc5c;
        uVar7 = FUN_005a7309();
        *(undefined8 *)(puVar4 + 2) = uVar7;
      }
      if (DAT_007a89ac == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a89ac = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a89ac == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a89ac = DAT_007a88ac;
      }
      FUN_005a668b();
    }
    FUN_0059b801();
  }
  if ((*(byte *)(unaff_EBP + 0xc) & 0x20) != 0) {
    if (iVar1 == 0) {
      puVar4 = operator_new(0x10);
      *(undefined4 **)(unaff_EBP + -0x10) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *(undefined1 *)(unaff_EBP + -4) = 2;
        *puVar4 = &PTR_FUN_005ccc48;
        FUN_005a5465((int)puVar4);
      }
      bVar6 = DAT_007a89a0 == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar6) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a89a0 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a89a0 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a89a0 = DAT_007a88ac;
      }
      FUN_005a6742();
    }
    FUN_0059b801();
  }
  uVar5 = *(uint *)(unaff_EBP + 0xc) & 4;
  if (uVar5 != 0) {
    if (iVar1 == 0) {
      puVar4 = operator_new(8);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005ccc38;
      }
      if (DAT_007a89a8 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a89a8 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a89a8 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a89a8 = DAT_007a88ac;
      }
      FUN_005a67f9();
    }
    FUN_0059b801();
  }
  if (uVar5 != 0) {
    if (iVar1 == 0) {
      puVar4 = operator_new(8);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005ccc28;
      }
      if (DAT_007a8990 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8990 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8990 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8990 = DAT_007a88ac;
      }
      FUN_005a68ca();
    }
    FUN_0059b801();
  }
  uVar5 = *(uint *)(unaff_EBP + 0xc) & 8;
  if (uVar5 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0x2c);
      *(undefined4 **)(unaff_EBP + -0x10) = puVar4;
      *(undefined1 *)(unaff_EBP + -4) = 3;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_005a62a5();
        *puVar4 = &PTR_FUN_005ccbfc;
      }
      bVar6 = DAT_007a89a4 == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar6) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a89a4 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a89a4 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a89a4 = DAT_007a88ac;
      }
      FUN_005a699b();
    }
    FUN_0059b801();
  }
  if (uVar5 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0x2c);
      *(undefined4 **)(unaff_EBP + -0x10) = puVar4;
      *(undefined1 *)(unaff_EBP + -4) = 4;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_005a62a5();
        *puVar4 = &PTR_FUN_005ccbd0;
      }
      bVar6 = DAT_007a8994 == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar6) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8994 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8994 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8994 = DAT_007a88ac;
      }
      FUN_005a6a5e();
    }
    FUN_0059b801();
  }
  uVar5 = *(uint *)(unaff_EBP + 0xc) & 0x10;
  if (uVar5 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0x10);
      *(undefined4 **)(unaff_EBP + 0xc) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        pvVar2 = *(void **)(unaff_EBP + 8);
        *(undefined1 *)(unaff_EBP + -4) = 6;
        *puVar4 = &PTR_FUN_005ccbb0;
        FUN_005a62e5(puVar4,pvVar2);
      }
      bVar6 = DAT_007a8998 == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar6) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8998 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8998 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8998 = DAT_007a88ac;
      }
      FUN_005a6b21();
    }
    FUN_0059b801();
  }
  if (uVar5 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0xc);
      *(undefined4 **)(unaff_EBP + 0x14) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        puVar4[2] = 0;
        pvVar3 = *(LPVOID *)(unaff_EBP + 8);
        *(undefined1 *)(unaff_EBP + -4) = 9;
        *puVar4 = &PTR_FUN_005ccba4;
        FUN_005a644d(puVar4,pvVar3);
      }
      bVar6 = DAT_007a899c == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar6) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a899c = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a899c == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a899c = DAT_007a88ac;
      }
      FUN_005a6bd8();
    }
    FUN_0059b801();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


