
/* ==== FUN_004858e0 @ 004858e0 ==== 
 * signature: bool __thiscall FUN_004858e0(void * this, undefined4 param_1)
 * body: 004858e0-00485a46
 */

bool __thiscall FUN_004858e0(void *this,undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_2c [4];
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005be199;
  pvStack_c = ExceptionList;
  local_2c[0] = (undefined1)param_1;
  uVar4 = 0xffffffff;
  pcVar6 = s_D__A2IV_Game_prog_Hud_Manager_cp_006003d8;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  local_28 = (char *)0x0;
  local_24 = 0;
  local_20 = 0;
  ExceptionList = &pvStack_c;
  uVar2 = FUN_00402a40(local_2c,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_D__A2IV_Game_prog_Hud_Manager_cp_006003d8;
    pcVar7 = local_28;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    FUN_00402a20(local_2c,uVar4);
  }
  local_1c[0] = (undefined1)param_1;
  uVar4 = 0xffffffff;
  local_4 = 0;
  pcVar6 = s_Invalid_element_m_Top_in_overlay_006003fc;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_18 = 0;
  local_14 = 0;
  local_10 = (void *)0x0;
  FUN_00402980(local_1c,(undefined4 *)s_Invalid_element_m_Top_in_overlay_006003fc,~uVar4 - 1);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00489220(*(int *)((int)this + 4),local_1c,(int)local_2c);
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar1 + -1;
    }
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = (void *)0x0;
  local_4 = 0xffffffff;
  if (local_28 != (char *)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_28 + -1);
    }
    else {
      local_28[-1] = cVar1 + -1;
    }
  }
  local_28 = (char *)0x0;
  local_24 = 0;
  local_20 = 0;
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xc))(param_1);
  ExceptionList = local_10;
  return iVar3 != 0;
}


