
/* ==== FUN_004fd680 @ 004fd680 ==== 
 * signature: undefined __stdcall FUN_004fd680(void)
 * body: 004fd680-004fde77
 */

/* WARNING: Removing unreachable block (ram,0x004fdc34) */
/* WARNING: Removing unreachable block (ram,0x004fdc52) */
/* WARNING: Removing unreachable block (ram,0x004fdc5e) */
/* WARNING: Removing unreachable block (ram,0x004fdc65) */
/* WARNING: Removing unreachable block (ram,0x004fde22) */
/* WARNING: Removing unreachable block (ram,0x004fde40) */
/* WARNING: Removing unreachable block (ram,0x004fde4c) */
/* WARNING: Removing unreachable block (ram,0x004fde53) */

void FUN_004fd680(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 in_stack_ffffffc0;
  undefined4 *in_stack_ffffffc4;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint in_stack_ffffffc8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 local_1a;
  undefined1 local_19;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c1cc4;
  local_c = ExceptionList;
  if ((DAT_007a6674 == (undefined4 *)0x0) ||
     (((int)DAT_007a6678 - (int)DAT_007a6674 & 0xfffffffcU) == 0)) {
    uVar9 = 0x4fd6c0;
    ExceptionList = &local_c;
    puVar1 = operator_new(0x1c);
    local_4 = 0;
    local_14 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fcfe0;
      local_10 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,&DAT_0060fe0c,&local_1a);
      local_18 = FUN_004f4940(puVar1,in_stack_ffffffc0,in_stack_ffffffc4,in_stack_ffffffc8,uVar9,
                              pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fd71f;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fd726;
    pvVar2 = operator_new(0x1c);
    local_4 = 1;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fd020;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,s_randperc_0060fe00,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fd782;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fd789;
    pvVar2 = operator_new(0x1c);
    local_4 = 2;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fcef0;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,s_srand_0060fdf8,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fd7e5;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fd7ec;
    pvVar2 = operator_new(0x1c);
    local_4 = 3;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fcf20;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,s_clock_0060fdf0,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fd848;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fd84f;
    pvVar2 = operator_new(0x1c);
    local_4 = 4;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fcf50;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,s_kbhit_0060fde8,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fd8ac;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fd8b3;
    pvVar2 = operator_new(0x1c);
    local_4 = 5;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fcf80;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,s_getch_0060fde0,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fd90f;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fd916;
    pvVar2 = operator_new(0x1c);
    local_4 = 6;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fcfb0;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,&DAT_0060fdd8,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fd972;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fd979;
    pvVar2 = operator_new(0x1c);
    local_4 = 7;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fd080;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,s_strleft_0060fdd0,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fd9d5;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fd9dc;
    pvVar2 = operator_new(0x1c);
    local_4 = 8;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fd2e0;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,s_strright_0060fdc4,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fda38;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fda3f;
    pvVar2 = operator_new(0x1c);
    local_4 = 9;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fd410;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,s_strmid_0060fdbc,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    local_4 = 0xffffffff;
    puVar7 = (undefined4 *)0x4fda9b;
    puVar1 = DAT_007a6678;
    FUN_004fde80(&DAT_007a6670,DAT_007a6678,1,&local_18);
    uVar9 = 0x4fdaa2;
    pvVar2 = operator_new(0x1c);
    local_4 = 10;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fd170;
      local_14 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,s_strfind_0060fdb4,&local_1a);
      local_18 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar7,(uint)puVar1,uVar9,pcVar10);
    }
    puVar1 = DAT_007a6678;
    local_4 = 0xffffffff;
    if ((int)DAT_007a667c - (int)DAT_007a6678 >> 2 == 0) {
      uVar3 = FUN_004f7c80(0x7a6670);
      if (uVar3 < 2) {
        iVar4 = 1;
      }
      else {
        iVar4 = FUN_004f7c80(0x7a6670);
      }
      iVar5 = FUN_004f7c80(0x7a6670);
      iVar5 = iVar5 + iVar4;
      iVar4 = iVar5;
      if (iVar5 < 0) {
        iVar4 = 0;
      }
      puVar7 = operator_new(iVar4 * 4);
      puVar6 = FUN_004f6490(DAT_007a6674,puVar1,puVar7);
      FUN_004f64c0(puVar6,1,&local_18);
      puVar8 = (undefined4 *)0x4fdb85;
      FUN_004f6490(puVar1,DAT_007a6678,puVar6 + 1);
      puVar6 = (undefined4 *)0x4fdb9c;
      FUN_004f6480();
      FUN_00599079(DAT_007a6674);
      DAT_007a667c = puVar7 + iVar5;
      iVar4 = FUN_004f7c80(0x7a6670);
      DAT_007a6678 = puVar7 + iVar4 + 1;
      DAT_007a6674 = puVar7;
    }
    else {
      FUN_004f6490(DAT_007a6678,DAT_007a6678,DAT_007a6678 + 1);
      puVar8 = (undefined4 *)0x4fdc1a;
      puVar6 = DAT_007a6678;
      FUN_004f64c0(DAT_007a6678,1 - ((int)DAT_007a6678 - (int)puVar1 >> 2),&local_18);
      puVar7 = DAT_007a6678;
      for (; puVar1 != puVar7; puVar1 = puVar1 + 1) {
        *puVar1 = local_18;
      }
      DAT_007a6678 = DAT_007a6678 + 1;
    }
    uVar9 = 0x4fdc7e;
    pvVar2 = operator_new(0x1c);
    local_4 = 0xb;
    local_10 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      local_14 = (undefined4 *)0x0;
    }
    else {
      pcVar10 = FUN_004fd580;
      local_18 = (undefined4 *)&stack0xffffffc0;
      FUN_004919f0(&stack0xffffffc0,&DAT_0060fdac,&local_19);
      local_14 = FUN_004f4940(pvVar2,in_stack_ffffffc0,puVar8,(uint)puVar6,uVar9,pcVar10);
    }
    puVar1 = DAT_007a6678;
    local_4 = 0xffffffff;
    if ((int)DAT_007a667c - (int)DAT_007a6678 >> 2 == 0) {
      if ((DAT_007a6674 == (undefined4 *)0x0) ||
         ((uint)((int)DAT_007a6678 - (int)DAT_007a6674 >> 2) < 2)) {
        iVar4 = 1;
      }
      else {
        iVar4 = (int)DAT_007a6678 - (int)DAT_007a6674 >> 2;
      }
      if (DAT_007a6674 == (undefined4 *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)DAT_007a6678 - (int)DAT_007a6674 >> 2;
      }
      local_18 = (undefined4 *)(iVar5 + iVar4);
      puVar7 = local_18;
      if ((int)local_18 < 0) {
        puVar7 = (undefined4 *)0x0;
      }
      puVar8 = operator_new((int)puVar7 * 4);
      puVar7 = puVar8;
      for (puVar6 = DAT_007a6674; puVar6 != puVar1; puVar6 = puVar6 + 1) {
        FUN_004f64f0(puVar7,puVar6);
        puVar7 = puVar7 + 1;
      }
      FUN_004f64f0(puVar7,&local_14);
      puVar6 = DAT_007a6678;
      for (; puVar1 != puVar6; puVar1 = puVar1 + 1) {
        puVar7 = puVar7 + 1;
        FUN_004f64f0(puVar7,puVar1);
      }
      local_10 = DAT_007a6674;
      FUN_00599079(DAT_007a6674);
      DAT_007a667c = puVar8 + (int)local_18;
      iVar4 = FUN_004f7c80(0x7a6670);
      DAT_007a6674 = puVar8;
      DAT_007a6678 = puVar8 + iVar4 + 1;
      ExceptionList = local_c;
      return;
    }
    FUN_004f6490(DAT_007a6678,DAT_007a6678,DAT_007a6678 + 1);
    FUN_004f64c0(DAT_007a6678,1 - ((int)DAT_007a6678 - (int)puVar1 >> 2),&local_14);
    puVar7 = DAT_007a6678;
    for (; puVar1 != puVar7; puVar1 = puVar1 + 1) {
      *puVar1 = local_14;
    }
    DAT_007a6678 = DAT_007a6678 + 1;
  }
  ExceptionList = local_c;
  return;
}


