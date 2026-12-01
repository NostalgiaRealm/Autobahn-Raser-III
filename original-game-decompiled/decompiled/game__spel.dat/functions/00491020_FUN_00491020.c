
/* ==== FUN_00491020 @ 00491020 ==== 
 * signature: undefined __fastcall FUN_00491020(int param_1)
 * body: 00491020-00491569
 */

void __fastcall FUN_00491020(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  undefined1 local_1c [4];
  byte *local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf248;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402930(local_1c,'\0');
  iVar11 = *(int *)(param_1 + 0x34);
  local_4 = 0;
  if (iVar11 < 0x1000002) {
    if (iVar11 == 0x1000001) {
      uVar6 = 0xffffffff;
      pcVar9 = s_BUSY_INIT_00602028;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
      if ((char)uVar3 != '\0') {
        pcVar9 = s_BUSY_INIT_00602028;
LAB_004911be:
        pbVar4 = local_18;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar4 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pbVar4 = pbVar4 + 4;
        }
LAB_004911cb:
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pbVar4 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pbVar4 = pbVar4 + 1;
        }
        FUN_00402a20(local_1c,uVar6);
      }
    }
    else if (iVar11 == 1) {
      uVar6 = 0xffffffff;
      pcVar9 = s_STATE_INIT_0060201c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
      if ((char)uVar3 != '\0') {
        pcVar9 = s_STATE_INIT_0060201c;
        pbVar4 = local_18;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar4 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pbVar4 = pbVar4 + 4;
        }
        goto LAB_004911cb;
      }
    }
    else if (iVar11 == 2) {
      uVar6 = 0xffffffff;
      pcVar9 = s_STATE_ONSCREEN_00602034;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
      if ((char)uVar3 != '\0') {
        pcVar9 = s_STATE_ONSCREEN_00602034;
        goto LAB_004911be;
      }
    }
    else if (iVar11 == 3) {
      uVar6 = 0xffffffff;
      pcVar9 = s_STATE_OFFSCREEN_00602054;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
      if ((char)uVar3 != '\0') {
        pcVar9 = s_STATE_OFFSCREEN_00602054;
        pbVar4 = local_18;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar4 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pbVar4 = pbVar4 + 4;
        }
        goto LAB_004911cb;
      }
    }
  }
  else if (iVar11 == 0x1000002) {
    uVar6 = 0xffffffff;
    pcVar9 = s_BUSY_ONSCREEN_00602044;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6 - 1;
    uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar9 = s_BUSY_ONSCREEN_00602044;
      goto LAB_004911be;
    }
  }
  else if (iVar11 == 0x1000003) {
    uVar6 = 0xffffffff;
    pcVar9 = s_BUSY_OFFSCREEN_00602064;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6 - 1;
    uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar9 = s_BUSY_OFFSCREEN_00602064;
      pbVar4 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar4 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pbVar4 = pbVar4 + 4;
      }
      goto LAB_004911cb;
    }
  }
  pbVar4 = local_18;
  if (local_18 == (byte *)0x0) {
    pbVar4 = &DAT_005c9368;
  }
  FUN_004dc330(1,0x28,0xfa,pbVar4);
  iVar11 = *(int *)(param_1 + 0x30);
  if (iVar11 < 0x1000002) {
    if (iVar11 == 0x1000001) {
      uVar6 = 0xffffffff;
      pcVar9 = s_BUSY_INIT_00602080;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
      if ((char)uVar3 == '\0') goto LAB_0049137a;
      pcVar9 = s_BUSY_INIT_00602080;
      goto LAB_0049135e;
    }
    if (iVar11 == 1) {
      uVar6 = 0xffffffff;
      pcVar9 = s_STATE_INIT_00602074;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
      if ((char)uVar3 == '\0') goto LAB_0049137a;
      pcVar9 = s_STATE_INIT_00602074;
      pbVar4 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar4 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pbVar4 = pbVar4 + 4;
      }
    }
    else {
      if (iVar11 == 2) {
        uVar6 = 0xffffffff;
        pcVar9 = s_STATE_ONSCREEN_0060208c;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6 - 1;
        uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
        if ((char)uVar3 == '\0') goto LAB_0049137a;
        pcVar9 = s_STATE_ONSCREEN_0060208c;
        goto LAB_0049135e;
      }
      if (iVar11 != 3) goto LAB_0049137a;
      uVar6 = 0xffffffff;
      pcVar9 = s_STATE_OFFSCREEN_006020ac;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
      if ((char)uVar3 == '\0') goto LAB_0049137a;
      pcVar9 = s_STATE_OFFSCREEN_006020ac;
      pbVar4 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar4 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pbVar4 = pbVar4 + 4;
      }
    }
  }
  else {
    if (iVar11 != 0x1000002) {
      if (iVar11 != 0x1000003) goto LAB_0049137a;
      uVar6 = 0xffffffff;
      pcVar9 = s_BUSY_OFFSCREEN_006020bc;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
      if ((char)uVar3 == '\0') goto LAB_0049137a;
      pcVar9 = s_BUSY_OFFSCREEN_006020bc;
      pbVar4 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar4 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pbVar4 = pbVar4 + 4;
      }
      goto LAB_0049136b;
    }
    uVar6 = 0xffffffff;
    pcVar9 = s_BUSY_ONSCREEN_0060209c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6 - 1;
    uVar3 = FUN_00402a40(local_1c,uVar6,'\x01');
    if ((char)uVar3 == '\0') goto LAB_0049137a;
    pcVar9 = s_BUSY_ONSCREEN_0060209c;
LAB_0049135e:
    pbVar4 = local_18;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar4 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pbVar4 = pbVar4 + 4;
    }
  }
LAB_0049136b:
  for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pbVar4 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pbVar4 = pbVar4 + 1;
  }
  FUN_00402a20(local_1c,uVar6);
LAB_0049137a:
  pbVar4 = local_18;
  if (local_18 == (byte *)0x0) {
    pbVar4 = &DAT_005c9368;
  }
  FUN_004dc330(1,0x1b8,0xfa,pbVar4);
  FUN_004dc330(1,400,0xdc,(byte *)s__d___d__006020cc);
  FUN_004dc330(1,0x1e0,0xa0,(byte *)s_CopAlert__d__d_006020d4);
  FUN_004dc330(1,0x1e0,0xb4,(byte *)s_DamageAlert__d_006020e4);
  FUN_004dc330(1,0x1e0,200,(byte *)s_TurboAlert__f_006020f4);
  if (*(int *)(param_1 + 0x2c4) != 0) {
    FUN_004a05d0(*(int *)(param_1 + 0x2c4));
    FUN_004dc330(1,10,0xf,(byte *)s_SHOW__ID__s___Time__d__00602104);
  }
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0x360)) {
    iVar8 = 0x28;
    piVar10 = (int *)(param_1 + 0x2d0);
    do {
      FUN_004a05d0(*piVar10);
      FUN_004a05a0(*piVar10);
      iVar5 = FUN_004a0590(*piVar10);
      FUN_0049fa40(iVar5);
      FUN_004dc330(1,10,iVar8,(byte *)s__2d__Prio__d__d__Time__d__ID__s__00602124);
      iVar11 = iVar11 + 1;
      iVar8 = iVar8 + 0x14;
      piVar10 = piVar10 + 3;
    } while (iVar11 < *(int *)(param_1 + 0x360));
  }
  if (local_18 != (byte *)0x0) {
    bVar2 = local_18[-1];
    if ((bVar2 != 0) && (bVar2 != 0xff)) {
      local_18[-1] = bVar2 - 1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079(local_18 + -1);
  }
  ExceptionList = local_c;
  return;
}


