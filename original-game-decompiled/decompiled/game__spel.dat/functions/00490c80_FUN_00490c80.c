
/* ==== FUN_00490c80 @ 00490c80 ==== 
 * signature: undefined __thiscall FUN_00490c80(void * this, int param_1)
 * body: 00490c80-00490ffe
 */

void __thiscall FUN_00490c80(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  iVar2 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf236;
  local_c = ExceptionList;
  local_1c[0] = (undefined1)param_1;
  ExceptionList = &local_c;
  FUN_00402930(local_1c,'\0');
  local_4 = 0;
  FUN_004dc330(1,0x28,200,(byte *)s_prev_<<__Z_X__>>_next_00601e4c);
  if (param_1 == 0) {
    local_4 = 0xffffffff;
    FUN_00402930(local_1c,'\x01');
    ExceptionList = local_c;
    return;
  }
  uVar6 = 0xffffffff;
  pcVar11 = (char *)&DAT_00601e68;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    puVar10 = &DAT_00601e68;
    puVar12 = local_18;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    }
    *(undefined1 *)((int)local_18 + uVar6) = 0;
    local_14 = uVar6;
  }
  iVar13 = 0;
  iVar4 = (*(code *)**(undefined4 **)((int)this + 0x2b8))();
  if (0 < iVar4) {
    param_1 = 0;
    do {
      iVar5 = 0;
      iVar8 = param_1 + *(int *)(*(int *)((int)this + 700) + 4);
      iVar4 = *(int *)(iVar8 + 0x10);
      if (0 < iVar4) {
        piVar9 = (int *)(iVar8 + 0x14);
        do {
          if (*piVar9 == *(int *)((int)this + 0x3b8)) {
            FUN_00409410(local_1c,(void *)(*(int *)(*(int *)((int)this + 700) + 4) + iVar13 * 0x114)
                         ,0,0xffffffff);
            goto LAB_00490dd8;
          }
          iVar5 = iVar5 + 1;
          piVar9 = piVar9 + 1;
        } while (iVar5 < iVar4);
      }
      param_1 = param_1 + 0x114;
      iVar13 = iVar13 + 1;
      iVar4 = (*(code *)**(undefined4 **)((int)this + 0x2b8))();
    } while (iVar13 < iVar4);
  }
LAB_00490dd8:
  FUN_004a05d0(iVar2);
  FUN_004dc330(1,0x14,0x14,(byte *)s_Berichtnr___d____s___00601e70);
  iVar4 = FUN_004a0590(iVar2);
  FUN_0049fa50(iVar4);
  FUN_004dc330(1,0x14,0x28,(byte *)s_Eigenaar___s_00601e90);
  FUN_004a05c0(iVar2);
  FUN_004dc330(1,0x14,0x3c,(byte *)s_Tijd_in_beeld___d_s_00601ea8);
  FUN_004a05b0(iVar2);
  FUN_004dc330(1,0x14,0x50,(byte *)s_Tijd_in_lijst___d_s_00601ec0);
  FUN_004dc330(1,0x14,100,(byte *)s_Categorie___s_00601ed8);
  FUN_004a05a0(iVar2);
  iVar4 = FUN_004a0590(iVar2);
  FUN_0049fa40(iVar4);
  FUN_004dc330(1,0x14,0x78,(byte *)s_Prioriteit___d__d_00601ef0);
  iVar4 = FUN_004a0760(iVar2);
  if (iVar4 == -1) {
    FUN_004dc330(1,0x14,0xa0,(byte *)s_Sample__Geen_00601f08);
  }
  else {
    FUN_004a0760(iVar2);
    FUN_004dc330(1,0x14,0xa0,(byte *)s_Sample___d_00601f20);
  }
  uVar3 = FUN_004a0770(iVar2);
  switch(uVar3) {
  case 1:
    FUN_004dc330(1,0x14,0x8c,(byte *)s_Event__Copalert_lampje_00601f34);
  case 2:
    FUN_004dc330(1,0x14,0x8c,(byte *)s_Event__richtingaanwijzer_naar_Li_00601f54);
  case 3:
    FUN_004dc330(1,0x14,0x8c,(byte *)s_Event__richtingaanwijzer_naar_Re_00601f80);
  case 4:
    FUN_004dc330(1,0x14,0x8c,(byte *)s_Event__richtingaanwijzer_naar_Li_00601fac);
  case 5:
    FUN_004dc330(1,0x14,0x8c,(byte *)s_Event__richtingaanwijzer_ZIGZAG_00601fe0);
  }
  FUN_004dc330(1,0x14,0x8c,(byte *)s_Event__Geen_00602008);
  if (local_18 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_18 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)((int)local_18 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079((undefined1 *)((int)local_18 + -1));
  }
  ExceptionList = local_c;
  return;
}


