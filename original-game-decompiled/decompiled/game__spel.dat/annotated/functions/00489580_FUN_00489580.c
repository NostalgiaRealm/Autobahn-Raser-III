
/* ==== FUN_00489580 @ 00489580 ==== 
 * signature: undefined __thiscall FUN_00489580(void * this, undefined4 param_1)
 * body: 00489580-00489842;0048987b-00489897
 */

void __thiscall FUN_00489580(void *this,undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_4c [8];
  undefined1 local_44 [24];
  undefined4 local_2c;
  char *local_28;
  void *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_005be80a;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffa8;
  local_2c._0_1_ = param_1._3_1_;
  ExceptionList = &local_10;
  local_18 = this;
  FUN_00402930(&local_2c,'\0');
  *(undefined4 *)((int)this + 0x94) = param_1;
  local_8 = 1;
  FUN_00484eb0((int)this);
  FUN_00486b10(this,DAT_00756680 != 0);
  FUN_00486b30(this,DAT_007566f0 != 0);
  switch(DAT_0075680c) {
  case 0:
    uVar3 = 0xffffffff;
    pcVar5 = s_overlay0_ini_00600a00;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_004897ef;
    pcVar5 = s_overlay0_ini_00600a00;
    break;
  case 1:
    uVar3 = 0xffffffff;
    pcVar5 = s_overlay1_ini_00600a10;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_004897ef;
    pcVar5 = s_overlay1_ini_00600a10;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    goto LAB_004897e1;
  case 2:
    uVar3 = 0xffffffff;
    pcVar5 = s_overlay2_ini_00600a20;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_004897ef;
    pcVar5 = s_overlay2_ini_00600a20;
    break;
  case 3:
    uVar3 = 0xffffffff;
    pcVar5 = s_overlay3_ini_00600a30;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_004897ef;
    pcVar5 = s_overlay3_ini_00600a30;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    goto LAB_004897e1;
  case 4:
    uVar3 = 0xffffffff;
    pcVar5 = s_overlay4_ini_00600a40;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_004897ef;
    pcVar5 = s_overlay4_ini_00600a40;
    break;
  case 5:
    uVar3 = 0xffffffff;
    pcVar5 = s_overlay5_ini_00600a50;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_004897ef;
    pcVar5 = s_overlay5_ini_00600a50;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    goto LAB_004897e1;
  case 6:
    uVar3 = 0xffffffff;
    pcVar5 = s_overlay6_ini_00600a60;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_004897ef;
    pcVar5 = s_overlay6_ini_00600a60;
    break;
  case 7:
    uVar3 = 0xffffffff;
    pcVar5 = s_overlay7_ini_00600a70;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_004897ef;
    pcVar5 = s_overlay7_ini_00600a70;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    goto LAB_004897e1;
  default:
    uVar3 = 0xffffffff;
    pcVar5 = s_overlay5_ini_00600a80;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_004897ef;
    pcVar5 = s_overlay5_ini_00600a80;
  }
  pcVar6 = local_28;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
LAB_004897e1:
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  FUN_00402a20(&local_2c,uVar3);
LAB_004897ef:
  FUN_0047f9a0(local_4c,local_18,&local_2c);
  local_8._0_1_ = 2;
  FUN_0047fb00(local_4c);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00402930(local_44,'\x01');
  if (local_28 != (char *)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_28[-1] = cVar1 + -1;
      ExceptionList = local_10;
      return;
    }
    FUN_00599079(local_28 + -1);
  }
  ExceptionList = local_10;
  return;
}


