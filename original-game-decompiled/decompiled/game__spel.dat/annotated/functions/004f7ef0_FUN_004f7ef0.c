
/* ==== FUN_004f7ef0 @ 004f7ef0 ==== 
 * signature: undefined __fastcall FUN_004f7ef0(undefined4 * param_1)
 * body: 004f7ef0-004f7fbf
 */

void __fastcall FUN_004f7ef0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_005c1560;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005ca9d8;
  local_4 = 6;
  FUN_004ffeb0(param_1 + 0x2a);
  local_4._0_1_ = 5;
  FUN_004ffeb0(param_1 + 0x25);
  local_4._0_1_ = 4;
  FUN_004ffeb0(param_1 + 0x20);
  local_4._0_1_ = 3;
  FUN_004ffeb0(param_1 + 0x1b);
  local_4._0_1_ = 2;
  FUN_004ffeb0(param_1 + 0x16);
  local_4._0_1_ = 1;
  FUN_004ffeb0(param_1 + 0x11);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004ffeb0(param_1 + 0xc);
  *param_1 = &PTR_FUN_005ca9a8;
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  ExceptionList = local_c;
  return;
}


