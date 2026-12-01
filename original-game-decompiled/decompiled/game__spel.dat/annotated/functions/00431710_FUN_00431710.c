
/* ==== FUN_00431710 @ 00431710 ==== 
 * signature: uint __cdecl FUN_00431710(int param_1, undefined4 param_2, char * param_3)
 * body: 00431710-00431ab9
 */

uint __cdecl FUN_00431710(int param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int local_34;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_005bb6c0;
  local_c = ExceptionList;
  local_4 = 0;
  local_1c[0] = (undefined1)param_1;
  ExceptionList = &local_c;
  FUN_00402930(local_1c,'\0');
  local_4._0_1_ = 1;
  pcVar10 = param_3;
  if (param_3 == (char *)0x0) {
    pcVar10 = &DAT_005c9368;
  }
  local_2c[0] = (undefined1)param_1;
  FUN_00402930(local_2c,'\0');
  uVar6 = 0xffffffff;
  pcVar11 = pcVar10;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  FUN_00402980(local_2c,(undefined4 *)pcVar10,~uVar6 - 1);
  local_4._0_1_ = 2;
  FUN_00424760(&DAT_0062e208,(int)local_2c);
  local_4._0_1_ = 1;
  FUN_00402930(local_2c,'\x01');
  iVar7 = 0;
  local_34 = 0;
  if (DAT_0071e0a0 != -1) {
    puVar3 = &DAT_0071e0a0;
    do {
      local_34 = iVar7;
      if (0x71e2a7 < (int)puVar3) break;
      piVar1 = puVar3 + 0xd;
      puVar3 = puVar3 + 0xd;
      iVar7 = iVar7 + 1;
      local_34 = iVar7;
    } while (*piVar1 != -1);
  }
  iVar7 = FUN_00424760(&DAT_0062e208,(int)&param_2);
  pcVar10 = *(char **)(iVar7 + 0x14);
  if (pcVar10 == (char *)0x0) {
    pcVar10 = &DAT_005c9368;
  }
  FUN_004c3d80(&DAT_0076cee0,pcVar10);
  uVar6 = FUN_004ab530();
  if (0x7fffffff < uVar6) {
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
    local_4 = 0xffffffff;
    FUN_00402930(&param_2,'\x01');
    ExceptionList = local_c;
    return 0xffffffff;
  }
  iVar7 = uVar6 * 0xf0;
  *(undefined4 *)(DAT_00770c00 + 0x1c + iVar7) = 0x1f;
  *(undefined4 *)(DAT_00770c00 + 0x34 + iVar7) =
       *(undefined4 *)(param_1 * 0xf0 + 0x34 + DAT_00770c00);
  *(code **)(DAT_00770c00 + 0x70 + iVar7) = FUN_0042d930;
  *(code **)(DAT_00770c00 + 0x78 + iVar7) = FUN_00431c00;
  FUN_00429430(uVar6);
  FUN_004293f0(uVar6);
  FUN_004aae40(uVar6);
  FUN_0042a900(uVar6);
  pcVar10 = param_3;
  if (param_3 == (char *)0x0) {
    pcVar10 = &DAT_005c9368;
  }
  local_2c[0] = (undefined1)param_1;
  FUN_00402930(local_2c,'\0');
  uVar8 = 0xffffffff;
  pcVar11 = pcVar10;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8 - 1;
  uVar4 = FUN_00402a40(local_2c,uVar8,'\x01');
  if ((char)uVar4 != '\0') {
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)local_28 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      local_28 = local_28 + 4;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *local_28 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      local_28 = local_28 + 1;
    }
    FUN_00402a20(local_2c,uVar8);
  }
  local_4._0_1_ = 3;
  iVar5 = FUN_00424760(&DAT_0062e208,(int)local_2c);
  iVar5 = *(int *)(iVar5 + 0x44);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00402930(local_2c,'\x01');
  FUN_004357d0(iVar5,uVar6);
  iVar5 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar7),0);
  *(undefined1 *)(DAT_00795e80 + iVar5 * 0xa9 + 0x90) = 0;
  iVar5 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar7),1);
  *(undefined1 *)(DAT_00795e80 + iVar5 * 0xa9 + 0x90) = 0;
  if ((DAT_007566f0 != 0) && (DAT_00756680 != 0)) {
    *(undefined4 *)(DAT_00795e80 + *(int *)(DAT_00770c00 + 0x24 + iVar7) * 0xa9 + 0xa5) = 3;
  }
  FUN_0042fe90(&DAT_0071e0a0 + local_34 * 0xd,uVar6,param_1);
  if (local_18 != 0) {
    cVar2 = *(char *)(local_18 + -1);
    if ((cVar2 == '\0') || (cVar2 == -1)) {
      FUN_00599079((LPVOID)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar2 + -1;
    }
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  if (param_3 != (char *)0x0) {
    cVar2 = param_3[-1];
    if ((cVar2 == '\0') || (cVar2 == -1)) {
      FUN_00599079(param_3 + -1);
    }
    else {
      param_3[-1] = cVar2 + -1;
    }
  }
  ExceptionList = local_c;
  return uVar6;
}


