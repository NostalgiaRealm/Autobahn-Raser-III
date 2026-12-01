
/* ==== FUN_0048acf0 @ 0048acf0 ==== 
 * signature: undefined __fastcall FUN_0048acf0(undefined4 * param_1)
 * body: 0048acf0-0048aed9
 */

void __fastcall FUN_0048acf0(undefined4 *param_1)

{
  LPVOID pvVar1;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_005bea08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005ca040;
  pvVar1 = (LPVOID)param_1[0xf3];
  local_4 = 9;
  param_1[0xf2] = &PTR_FUN_005ca030;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00492af0(*(undefined4 **)((int)pvVar1 + 4),*(undefined4 **)((int)pvVar1 + 8));
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[0xf3] = 0;
  pvVar1 = (LPVOID)param_1[0xaf];
  local_4._0_1_ = 8;
  param_1[0xae] = &PTR_FUN_005ca020;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_004928a0(*(int *)((int)pvVar1 + 4),*(int *)((int)pvVar1 + 8));
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[0xaf] = 0;
  pvVar1 = (LPVOID)param_1[0xad];
  local_4._0_1_ = 7;
  param_1[0xac] = &PTR_FUN_005ca010;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00492630();
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[0xad] = 0;
  pvVar1 = (LPVOID)param_1[0xab];
  local_4._0_1_ = 6;
  param_1[0xaa] = &PTR_FUN_005ca000;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00492270((int)pvVar1);
    FUN_00599079(pvVar1);
  }
  param_1[0xab] = 0;
  pvVar1 = (LPVOID)param_1[0xa9];
  local_4._0_1_ = 5;
  param_1[0xa8] = &PTR_FUN_005ca000;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00492460();
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[0xa9] = 0;
  local_4._0_1_ = 4;
  FUN_0049e1f0(param_1 + 0xa0);
  local_4._0_1_ = 3;
  FUN_0049f160(param_1 + 0x68);
  local_4._0_1_ = 2;
  FUN_0049f160(param_1 + 0x4a);
  local_4._0_1_ = 1;
  FUN_0049f160(param_1 + 0x2c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0049f160(param_1 + 0xe);
  local_4 = 0xffffffff;
  FUN_00494820(param_1);
  ExceptionList = local_c;
  return;
}


