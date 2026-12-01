
/* ==== FUN_00512b0a @ 00512b0a ==== 
 * signature: undefined1 * __fastcall FUN_00512b0a(int * param_1, int param_2, int param_3)
 * body: 00512b0a-00512b0b
 */

undefined1 * __fastcall FUN_00512b0a(int *param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 in_EAX;
  char *pcVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined1 *unaff_retaddr;
  
  uVar3 = in(0x2a);
  pcVar4 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),uVar3) + -0x4ffaed6);
  *pcVar4 = *pcVar4 + (char)((uint)param_1 >> 8);
  *param_1 = *param_1 - param_2;
  FUN_005a8c60();
  pcVar4 = *(char **)(param_3 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  uVar7 = 0xffffffff;
  do {
    pcVar11 = pcVar4;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar4 = pcVar11 + -uVar7;
  pcVar11 = &stack0xffffffe8;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar11 = pcVar11 + 1;
  }
  for (puVar5 = FUN_005a93f0((uint *)&stack0xffffffe8,'\\'); puVar5 != (uint *)0x0;
      puVar5 = FUN_005a93f0((uint *)(uVar7 + (int)puVar5),'\\')) {
    uVar7 = 0xffffffff;
    pcVar4 = &DAT_00610598;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar8 = 0xffffffff;
    puVar9 = puVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      uVar2 = *puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
    } while ((char)uVar2 != '\0');
    FUN_005a7710((uint *)(uVar7 + (int)puVar5),(undefined4 *)((int)puVar5 + 1),~uVar8 - 1);
    puVar9 = (uint *)&DAT_00610598;
    puVar12 = puVar5;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(char *)puVar12 = (char)*puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
      puVar12 = (uint *)((int)puVar12 + 1);
    }
  }
  for (puVar5 = FUN_005a93f0((uint *)&stack0xffffffe8,'\"'); puVar5 != (uint *)0x0;
      puVar5 = FUN_005a93f0((uint *)(uVar7 + (int)puVar5),'\"')) {
    uVar7 = 0xffffffff;
    pcVar4 = &DAT_00610594;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar8 = 0xffffffff;
    puVar9 = puVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      uVar2 = *puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
    } while ((char)uVar2 != '\0');
    FUN_005a7710((uint *)(uVar7 + (int)puVar5),(undefined4 *)((int)puVar5 + 1),~uVar8 - 1);
    puVar9 = (uint *)&DAT_00610594;
    puVar12 = puVar5;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(char *)puVar12 = (char)*puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
      puVar12 = (uint *)((int)puVar12 + 1);
    }
  }
  for (puVar5 = FUN_005a93f0((uint *)&stack0xffffffe8,'\n'); puVar5 != (uint *)0x0;
      puVar5 = FUN_005a93f0((uint *)(uVar7 + (int)puVar5),'\n')) {
    uVar7 = 0xffffffff;
    pcVar4 = &DAT_00610590;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar8 = 0xffffffff;
    puVar9 = puVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      uVar2 = *puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
    } while ((char)uVar2 != '\0');
    FUN_005a7710((uint *)(uVar7 + (int)puVar5),(undefined4 *)((int)puVar5 + 1),~uVar8 - 1);
    puVar9 = (uint *)&DAT_00610590;
    puVar12 = puVar5;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(char *)puVar12 = (char)*puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
      puVar12 = (uint *)((int)puVar12 + 1);
    }
  }
  for (puVar5 = FUN_005a93f0((uint *)&stack0xffffffe8,'\t'); puVar5 != (uint *)0x0;
      puVar5 = FUN_005a93f0((uint *)(uVar7 + (int)puVar5),'\t')) {
    uVar7 = 0xffffffff;
    pcVar4 = &DAT_0061058c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar8 = 0xffffffff;
    puVar9 = puVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      uVar2 = *puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
    } while ((char)uVar2 != '\0');
    FUN_005a7710((uint *)(uVar7 + (int)puVar5),(undefined4 *)((int)puVar5 + 1),~uVar8 - 1);
    puVar9 = (uint *)&DAT_0061058c;
    puVar12 = puVar5;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(char *)puVar12 = (char)*puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
      puVar12 = (uint *)((int)puVar12 + 1);
    }
  }
  for (puVar5 = FUN_005a93f0((uint *)&stack0xffffffe8,'\r'); puVar5 != (uint *)0x0;
      puVar5 = FUN_005a93f0((uint *)(uVar7 + (int)puVar5),'\r')) {
    uVar7 = 0xffffffff;
    pcVar4 = &DAT_00610588;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar8 = 0xffffffff;
    puVar9 = puVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      uVar2 = *puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
    } while ((char)uVar2 != '\0');
    FUN_005a7710((uint *)(uVar7 + (int)puVar5),(undefined4 *)((int)puVar5 + 1),~uVar8 - 1);
    puVar9 = (uint *)&DAT_00610588;
    puVar12 = puVar5;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(char *)puVar12 = (char)*puVar9;
      puVar9 = (uint *)((int)puVar9 + 1);
      puVar12 = (uint *)((int)puVar12 + 1);
    }
  }
  param_3._3_1_ = (undefined1)((uint)&stack0xffffffe8 >> 0x18);
  *unaff_retaddr = param_3._3_1_;
  uVar7 = 0xffffffff;
  *(undefined4 *)(unaff_retaddr + 4) = 0;
  *(undefined4 *)(unaff_retaddr + 8) = 0;
  *(undefined4 *)(unaff_retaddr + 0xc) = 0;
  pcVar4 = &stack0xffffffe8;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar6 = FUN_00402a40(unaff_retaddr,uVar7,'\x01');
  if ((char)uVar6 != '\0') {
    puVar10 = (undefined4 *)&stack0xffffffe8;
    puVar13 = *(undefined4 **)(unaff_retaddr + 4);
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar13 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar13 = puVar13 + 1;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar13 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    }
    *(uint *)(unaff_retaddr + 8) = uVar7;
    *(undefined1 *)(*(int *)(unaff_retaddr + 4) + uVar7) = 0;
  }
  return unaff_retaddr;
}


