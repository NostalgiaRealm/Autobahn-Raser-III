
/* ==== FUN_0041b300 @ 0041b300 ==== 
 * signature: undefined __fastcall FUN_0041b300(void * param_1)
 * body: 0041b300-0041b760
 */

void __fastcall FUN_0041b300(void *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  iVar5 = DAT_00770008;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb0cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402930(local_2c,'\0');
  local_4 = 0;
  FUN_004d9360((byte *)s_COPRADIO__Init_005ea208);
  FUN_0041c740((void *)((int)param_1 + 0x10),8);
  FUN_0041c740((void *)((int)param_1 + 0x20),6);
  FUN_0041c740((void *)((int)param_1 + 0x30),0x32);
  FUN_0041c740((void *)((int)param_1 + 0x40),3);
  FUN_0041c740((void *)((int)param_1 + 0x50),6);
  FUN_0041c740((void *)((int)param_1 + 0x60),8);
  iVar7 = 0;
  do {
    puVar2 = FUN_004a07d0(local_1c,(byte *)s_START_PURSUIT__d_005ea218);
    local_4._0_1_ = 1;
    FUN_00409410(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
    FUN_004d9360((byte *)s_COPRADIO_Looking_for_sample__s_005ea22c);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = &DAT_005c9368;
    }
    iVar4 = FUN_00450de0(pcVar3);
    iVar4 = FUN_0041c650((void *)((int)param_1 + 0x10),iVar4);
  } while (((char)iVar4 != '\0') && (iVar7 = iVar7 + 1, iVar7 < 8));
  iVar7 = 0;
  do {
    puVar2 = FUN_004a07d0(local_1c,(byte *)s_CSTAY__d_005ea24c);
    local_4._0_1_ = 2;
    FUN_00409410(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
    FUN_004d9360((byte *)s_COPRADIO_Looking_for_sample__s_005ea258);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = &DAT_005c9368;
    }
    iVar4 = FUN_00450de0(pcVar3);
    iVar4 = FUN_0041c650((void *)((int)param_1 + 0x20),iVar4);
  } while (((char)iVar4 != '\0') && (iVar7 = iVar7 + 1, iVar7 < 6));
  iVar7 = 0;
  do {
    puVar2 = FUN_004a07d0(local_1c,(byte *)s_BLOCK__d_005ea278);
    local_4._0_1_ = 3;
    FUN_00409410(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
    FUN_004d9360((byte *)s_COPRADIO_Looking_for_sample__s_005ea284);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = &DAT_005c9368;
    }
    iVar4 = FUN_00450de0(pcVar3);
    iVar4 = FUN_0041c650((void *)((int)param_1 + 0x40),iVar4);
  } while (((char)iVar4 != '\0') && (iVar7 = iVar7 + 1, iVar7 < 3));
  iVar7 = 0;
  do {
    puVar2 = FUN_004a07d0(local_1c,(byte *)s_CBLOK__d_005ea2a4);
    local_4._0_1_ = 4;
    FUN_00409410(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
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
    local_10 = 0;
    FUN_004d9360((byte *)s_COPRADIO_Looking_for_sample__s_005ea2b0);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = &DAT_005c9368;
    }
    iVar4 = FUN_00450de0(pcVar3);
    iVar4 = FUN_0041c650((void *)((int)param_1 + 0x50),iVar4);
  } while (((char)iVar4 != '\0') && (iVar7 = iVar7 + 1, iVar7 < 6));
  iVar7 = 0;
  do {
    puVar2 = FUN_004a07d0(local_1c,(byte *)s_MEGA__d_005ea2d0);
    local_4._0_1_ = 5;
    FUN_00409410(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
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
    local_10 = 0;
    FUN_004d9360((byte *)s_COPRADIO_Looking_for_sample__s_005ea2d8);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = &DAT_005c9368;
    }
    iVar4 = FUN_00450de0(pcVar3);
    iVar4 = FUN_0041c650((void *)((int)param_1 + 0x60),iVar4);
  } while (((char)iVar4 != '\0') && (iVar7 = iVar7 + 1, iVar7 < 8));
  iVar7 = 0;
  if (0 < iVar5) {
    do {
      iVar4 = FUN_0041af50(*(undefined4 *)
                            (DAT_00770cb0 + 0xfc + *(int *)(DAT_00770004 + iVar7 * 4) * 0x994));
      FUN_004d9360((byte *)s_COPRADIO_found_trigger__d_which_i_005ea2f8);
      if (iVar4 != -1) {
        FUN_004d9360((byte *)s_COPRADIO_Creating_sound_005ea328);
        FUN_0041afe0(param_1,iVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  FUN_0041bec0(param_1);
  FUN_0041ab40(param_1,0x30);
  iVar5 = FUN_004479f0();
  uVar6 = FUN_004a2480(&DAT_00756908,(uint *)&DAT_005ea344);
  FUN_004a2a70(&DAT_00756908,uVar6,iVar5);
  if (local_28 != (char *)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_28[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079(local_28 + -1);
  }
  ExceptionList = local_c;
  return;
}


