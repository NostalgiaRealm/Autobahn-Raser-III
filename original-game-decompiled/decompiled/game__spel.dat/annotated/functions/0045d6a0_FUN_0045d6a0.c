
/* ==== FUN_0045d6a0 @ 0045d6a0 ==== 
 * signature: undefined1 __cdecl FUN_0045d6a0(undefined4 param_1)
 * body: 0045d6a0-0045e099
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __cdecl FUN_0045d6a0(undefined4 param_1)

{
  bool bVar1;
  void *this;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  float in_stack_00000050;
  undefined4 auStackY_cc [2];
  float local_8c;
  float local_88;
  float local_84;
  float local_64 [3];
  float local_58;
  undefined4 local_54;
  float local_50;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_005bbccb;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff90;
  local_15 = 1;
  local_8 = 0;
  if (DAT_007566c8 == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  bVar1 = FUN_00460840((int)DAT_00764730);
  if (!bVar1) {
    ExceptionList = local_10;
    return 0;
  }
  switch(param_1) {
  case 0:
    lVar7 = __ftol();
    iVar4 = ((uint)lVar7 & DAT_00608050) * 4;
    local_54 = 0;
    local_64[0] = *(float *)(iVar4 + DAT_00796328) * in_stack_00000048 -
                  *(float *)(iVar4 + DAT_007962e0) * in_stack_00000050;
    local_64[1] = 0.0;
    local_64[2] = *(float *)(iVar4 + DAT_00796328) * in_stack_00000050 +
                  *(float *)(iVar4 + DAT_007962e0) * in_stack_00000048;
    local_58 = local_64[0];
    local_50 = local_64[2];
    FUN_004608a0(local_64);
    if (DAT_00764730 == (char *)0x0) {
      this = operator_new(0xac);
      local_8._0_1_ = 1;
      if (this == (void *)0x0) {
        DAT_00764730 = (char *)0x0;
      }
      else {
        puVar5 = (undefined4 *)&stack0x00000008;
        puVar6 = (undefined4 *)&stack0xffffff40;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        auStackY_cc[1] = 0x45d805;
        DAT_00764730 = (char *)FUN_0045e880(this,10);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      local_84 = 6.414194e-39;
      FUN_004aa350((uint)(DAT_00764730 != (char *)0x0),
                   (byte *)s__s___d__Not_enough_mem_for_new_p_005fae10);
    }
    else {
      puVar5 = (undefined4 *)&stack0x00000008;
      puVar6 = (undefined4 *)&stack0xffffff44;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_0045eb90(DAT_00764730,1);
    }
    _DAT_00764744 = _DAT_00764744 + 1;
    ExceptionList = local_10;
    return local_15;
  case 1:
    local_8c = in_stack_00000048;
    local_88 = (float)in_stack_0000004c;
    local_84 = in_stack_00000050;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    pcVar3 = (char *)FUN_0045fc20();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_1c = s_CreateSparkSystem_failed_005fae3c;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_1c,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_0076473c = DAT_0076473c + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_0076473c = DAT_0076473c + 1;
    ExceptionList = local_10;
    return local_15;
  case 2:
    local_88 = in_stack_00000048;
    local_84 = (float)in_stack_0000004c;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc + 1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    auStackY_cc[0] = 0x45d944;
    pcVar3 = (char *)FUN_0045c3c0();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_20 = s_CreateLeafSystem_failed_005fae58;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_20,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_00764734 = DAT_00764734 + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_00764734 = DAT_00764734 + 1;
    ExceptionList = local_10;
    return local_15;
  case 3:
    local_88 = in_stack_00000048;
    local_84 = (float)in_stack_0000004c;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc + 1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    auStackY_cc[0] = 0x45dc28;
    pcVar3 = (char *)FUN_00459350();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_30 = s_CreateBirdSystem_failed_005faec0;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_30,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_00764748 = DAT_00764748 + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_00764748 = DAT_00764748 + 1;
    ExceptionList = local_10;
    return local_15;
  case 4:
    local_88 = in_stack_00000048;
    local_84 = (float)in_stack_0000004c;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc + 1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    auStackY_cc[0] = 0x45d9fd;
    pcVar3 = (char *)FUN_0045cdd0();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_24 = s_CreateMailSystem_failed_005fae70;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_24,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_00764738 = DAT_00764738 + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_00764738 = DAT_00764738 + 1;
    ExceptionList = local_10;
    return local_15;
  case 5:
    local_88 = in_stack_00000048;
    local_84 = (float)in_stack_0000004c;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc + 1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    auStackY_cc[0] = 0x45db6f;
    pcVar3 = (char *)FUN_00460f60();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_2c = s_CreateTrashSystem_failed_005faea4;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_2c,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_00764740 = DAT_00764740 + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_00764740 = DAT_00764740 + 1;
    ExceptionList = local_10;
    return local_15;
  case 6:
    local_88 = in_stack_00000048;
    local_84 = (float)in_stack_0000004c;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc + 1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    auStackY_cc[0] = 0x45dab6;
    pcVar3 = (char *)FUN_0045f2f0();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_28 = s_CreatePaperSystem_failed_005fae88;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_28,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_0076474c = DAT_0076474c + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_0076474c = DAT_0076474c + 1;
    ExceptionList = local_10;
    return local_15;
  case 7:
    pcVar3 = (char *)FUN_0045a310((undefined4 *)&stack0x00000008,&stack0x00000048);
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_48 = s_CreateCarPartSystem_failed_005faf6c;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_48,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_00764750 = DAT_00764750 + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_00764750 = DAT_00764750 + 1;
    ExceptionList = local_10;
    return local_15;
  case 8:
    local_88 = in_stack_00000048;
    local_84 = (float)in_stack_0000004c;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc + 1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    auStackY_cc[0] = 0x45dce1;
    pcVar3 = (char *)FUN_0045a570();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_34 = s_CreateDirtSystem_failed_005faed8;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_34,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_00764754 = DAT_00764754 + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_00764754 = DAT_00764754 + 1;
    ExceptionList = local_10;
    return local_15;
  case 9:
    local_88 = in_stack_00000048;
    local_84 = (float)in_stack_0000004c;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc + 1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    auStackY_cc[0] = 0x45dd9a;
    pcVar3 = (char *)FUN_0045adc0();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_38 = s_CreateDirtpieceSystem_failed_005faef0;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_38,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_00764758 = DAT_00764758 + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_00764758 = DAT_00764758 + 1;
    ExceptionList = local_10;
    return local_15;
  case 10:
    local_88 = in_stack_00000048;
    local_84 = (float)in_stack_0000004c;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc + 1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    auStackY_cc[0] = 0x45de53;
    pcVar3 = (char *)FUN_00461910();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_3c = s_CreateWaterSystem_failed_005faf10;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_3c,&DAT_005d0de8);
    }
    if (DAT_00764730 != (char *)0x0) {
      uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
      if ((char)uVar2 == '\0') {
        local_15 = 0;
      }
      DAT_0076475c = DAT_0076475c + 1;
      ExceptionList = local_10;
      return local_15;
    }
    DAT_00764730 = pcVar3;
    DAT_0076475c = DAT_0076475c + 1;
    ExceptionList = local_10;
    return local_15;
  case 0xb:
    local_8c = in_stack_00000048;
    local_88 = (float)in_stack_0000004c;
    local_84 = in_stack_00000050;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    pcVar3 = (char *)FUN_00462160();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_40 = s_CreateWaterwaveSystem_failed_005faf2c;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_40,&DAT_005d0de8);
    }
    break;
  case 0xc:
    local_8c = in_stack_00000048;
    local_88 = (float)in_stack_0000004c;
    local_84 = in_stack_00000050;
    puVar5 = (undefined4 *)&stack0x00000008;
    puVar6 = auStackY_cc;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    pcVar3 = (char *)FUN_00462160();
    if (pcVar3 == (char *)0x0) {
      local_15 = 0;
      local_44 = s_CreateWaterwaveSystem_failed_005faf4c;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_44,&DAT_005d0de8);
    }
    break;
  default:
    ExceptionList = local_10;
    return 0;
  }
  if (DAT_00764730 != (char *)0x0) {
    uVar2 = FUN_0045ee00(DAT_00764730,pcVar3);
    if ((char)uVar2 == '\0') {
      local_15 = 0;
    }
    DAT_00764760 = DAT_00764760 + 1;
    ExceptionList = local_10;
    return local_15;
  }
  DAT_00764730 = pcVar3;
  DAT_00764760 = DAT_00764760 + 1;
  ExceptionList = local_10;
  return local_15;
}


