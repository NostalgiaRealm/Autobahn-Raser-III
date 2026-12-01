
/* ==== FUN_0059e2f6 @ 0059e2f6 ==== 
 * signature: undefined __stdcall FUN_0059e2f6(void)
 * body: 0059e2f6-0059ea32
 */

void FUN_0059e2f6(void)

{
  void *pvVar1;
  LPVOID pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  bool bVar6;
  undefined8 uVar7;
  
  FUN_005ab01c();
  uVar3 = *(uint *)(unaff_EBP + 0xc) & 2;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(uint *)(unaff_EBP + -0x14) = uVar3;
  if (uVar3 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0x18);
      *(undefined4 **)(unaff_EBP + -0x10) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005cc9dc;
        puVar5 = (undefined4 *)FUN_0059d3e3((undefined4 *)(unaff_EBP + -0x28));
        puVar4[2] = *puVar5;
        puVar4[3] = puVar5[1];
        puVar4[4] = puVar5[2];
        puVar4[5] = puVar5[3];
      }
      if (DAT_007a8910 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8910 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8910 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8910 = DAT_007a88ac;
      }
      FUN_005a2f0a();
    }
    FUN_0059b801();
  }
  uVar3 = *(uint *)(unaff_EBP + 0xc) & 8;
  *(uint *)(unaff_EBP + -0x10) = uVar3;
  if (uVar3 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(8);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005cc9b0;
      }
      if (DAT_007a8914 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8914 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8914 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8914 = DAT_007a88ac;
      }
      FUN_005a2fc1();
    }
    FUN_0059b801();
  }
  if (uVar3 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(8);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005cc990;
      }
      if (DAT_007a8904 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8904 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8904 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8904 = DAT_007a88ac;
      }
      FUN_005a3092();
    }
    FUN_0059b801();
    if (uVar3 != 0) {
      if (*(int *)(unaff_EBP + 0x14) == 0) {
        puVar4 = operator_new(0x18);
        *(undefined4 **)(unaff_EBP + -0x18) = puVar4;
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = 0;
          *(undefined1 *)(unaff_EBP + -4) = 2;
          *puVar4 = &PTR_FUN_005cc974;
          FUN_005a1593((int)puVar4);
        }
        bVar6 = DAT_007a88f4 == 0;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        if (bVar6) {
          DAT_007a88ac = DAT_007a88ac + 1;
          DAT_007a88f4 = DAT_007a88ac;
        }
      }
      else {
        if (DAT_007a88f4 == 0) {
          DAT_007a88ac = DAT_007a88ac + 1;
          DAT_007a88f4 = DAT_007a88ac;
        }
        FUN_005a3163();
      }
      FUN_0059b801();
    }
  }
  if ((*(byte *)(unaff_EBP + 0xc) & 1) != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0x10);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005cc960;
        uVar7 = FUN_005a7309();
        *(undefined8 *)(puVar4 + 2) = uVar7;
      }
      if (DAT_007a8908 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8908 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8908 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8908 = DAT_007a88ac;
      }
      FUN_005a321a();
    }
    FUN_0059b801();
  }
  if ((*(byte *)(unaff_EBP + 0xc) & 0x20) != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0x10);
      *(undefined4 **)(unaff_EBP + -0x18) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *(undefined1 *)(unaff_EBP + -4) = 4;
        *puVar4 = &PTR_FUN_005cc94c;
        FUN_005a15f0((int)puVar4);
      }
      bVar6 = DAT_007a88fc == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar6) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88fc = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a88fc == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88fc = DAT_007a88ac;
      }
      FUN_005a32d1();
    }
    FUN_0059b801();
  }
  uVar3 = *(uint *)(unaff_EBP + 0xc) & 4;
  if (uVar3 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(8);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005cc93c;
      }
      if (DAT_007a88f8 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88f8 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a88f8 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a88f8 = DAT_007a88ac;
      }
      FUN_005a3388();
    }
    FUN_0059b801();
  }
  if (uVar3 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(8);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005cc92c;
      }
      if (DAT_007a8924 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8924 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8924 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8924 = DAT_007a88ac;
      }
      FUN_005a3459();
    }
    FUN_0059b801();
  }
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0x2c);
      *(undefined4 **)(unaff_EBP + -0x18) = puVar4;
      *(undefined1 *)(unaff_EBP + -4) = 5;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_005a251e();
        *puVar4 = &PTR_FUN_005cc900;
      }
      bVar6 = DAT_007a8920 == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar6) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8920 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8920 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8920 = DAT_007a88ac;
      }
      FUN_005a352a();
    }
    FUN_0059b801();
    if (*(int *)(unaff_EBP + -0x10) != 0) {
      if (*(int *)(unaff_EBP + 0x14) == 0) {
        puVar4 = operator_new(0x2c);
        *(undefined4 **)(unaff_EBP + -0x18) = puVar4;
        *(undefined1 *)(unaff_EBP + -4) = 6;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_005a251e();
          *puVar4 = &PTR_FUN_005cc8d4;
        }
        bVar6 = DAT_007a8900 == 0;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        if (bVar6) {
          DAT_007a88ac = DAT_007a88ac + 1;
          DAT_007a8900 = DAT_007a88ac;
        }
      }
      else {
        if (DAT_007a8900 == 0) {
          DAT_007a88ac = DAT_007a88ac + 1;
          DAT_007a8900 = DAT_007a88ac;
        }
        FUN_005a35ed();
      }
      FUN_0059b801();
    }
  }
  uVar3 = *(uint *)(unaff_EBP + 0xc) & 0x10;
  if (uVar3 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0x10);
      *(undefined4 **)(unaff_EBP + 0xc) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        pvVar1 = *(void **)(unaff_EBP + 8);
        *(undefined1 *)(unaff_EBP + -4) = 8;
        *puVar4 = &PTR_FUN_005cc8b4;
        FUN_005a2565(puVar4,pvVar1);
      }
      bVar6 = DAT_007a890c == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar6) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a890c = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a890c == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a890c = DAT_007a88ac;
      }
      FUN_005a36b0();
    }
    FUN_0059b801();
  }
  if (uVar3 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0xc);
      *(undefined4 **)(unaff_EBP + 0xc) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        puVar4[2] = 0;
        pvVar2 = *(LPVOID *)(unaff_EBP + 8);
        *(undefined1 *)(unaff_EBP + -4) = 0xb;
        *puVar4 = &PTR_FUN_005cc8a8;
        FUN_005a076d(puVar4,pvVar2);
      }
      bVar6 = DAT_007a891c == 0;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      if (bVar6) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a891c = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a891c == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a891c = DAT_007a88ac;
      }
      FUN_005a3767();
    }
    FUN_0059b801();
  }
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      puVar4 = operator_new(0x10);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005cc888;
        uVar7 = FUN_0059d1b7();
        *(undefined8 *)(puVar4 + 2) = uVar7;
      }
      if (DAT_007a8918 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8918 = DAT_007a88ac;
      }
    }
    else {
      if (DAT_007a8918 == 0) {
        DAT_007a88ac = DAT_007a88ac + 1;
        DAT_007a8918 = DAT_007a88ac;
      }
      FUN_005a381e();
    }
    FUN_0059b801();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


