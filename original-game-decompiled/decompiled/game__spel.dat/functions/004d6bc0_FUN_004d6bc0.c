
/* ==== FUN_004d6bc0 @ 004d6bc0 ==== 
 * signature: int * __fastcall FUN_004d6bc0(int * param_1)
 * body: 004d6bc0-004d6d51;004d6d55-004d6d69
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d6d52-004d6d54
 */

int * __fastcall FUN_004d6bc0(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *local_18;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0d23;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_1[3] = 0;
  _strncpy((char *)(param_1 + 5),s_m_d3d_drv_info_00609210,0x19);
  _strncpy((char *)((int)param_1 + 0x2d),s_c_d3d_drv_info_00609200,0x19);
  if (param_1[3] != 0) {
    if (param_1[3] == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      iVar5 = *param_1;
      if (iVar5 != 0) {
        local_18 = (int *)(iVar5 + -4);
        FUN_005a7d05(iVar5,0x1d8,*local_18,FUN_004d6b60);
        FUN_00599079(local_18);
      }
    }
    if (param_1[3] != 0) {
      FUN_00599079((LPVOID)param_1[4]);
      param_1[3] = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  param_1[4] = 0;
  param_1[3] = 0;
  local_4 = 0;
  puVar1 = operator_new(0xb864);
  local_4._0_1_ = 1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *puVar1 = 100;
    piVar2 = puVar1 + 1;
    FUN_005a7c83(piVar2,0x1d8,100,FUN_004d6af0);
    local_18 = piVar2;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  *param_1 = (int)piVar2;
  param_1[1] = 100;
  param_1[2] = 0;
  pvVar3 = operator_new(100);
  param_1[4] = (int)pvVar3;
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  param_1[3] = 1;
  iVar5 = 0;
  do {
    iVar4 = iVar5 + 1;
    *(undefined1 *)(iVar5 + param_1[4]) = 0;
    iVar5 = iVar4;
  } while (iVar4 < 100);
  *(undefined4 *)((int)param_1 + 0x46) = 0;
  *(undefined4 *)((int)param_1 + 0x4a) = 0;
  iVar5 = (**(code **)(*DAT_00796528 + 0xc))(DAT_00796528,FUN_004d6d70,param_1);
  if (iVar5 != 0) {
    FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3DError_EnumDevice_____00608ee0);
  }
  ExceptionList = local_18;
  return param_1;
}


