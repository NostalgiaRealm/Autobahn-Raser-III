
/* ==== FUN_005428a0 @ 005428a0 ==== 
 * signature: undefined __fastcall FUN_005428a0(int * param_1)
 * body: 005428a0-0054294d
 */

void __fastcall FUN_005428a0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c65d1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_005cbc50;
  local_4 = 2;
  if ((LPVOID)param_1[0x1a] != (LPVOID)0x0) {
    FUN_00599079((LPVOID)param_1[0x1a]);
    param_1[0x1a] = 0;
  }
  if ((LPVOID)param_1[0x3d] != (LPVOID)0x0) {
    FUN_00599079((LPVOID)param_1[0x3d]);
    param_1[0x3d] = 0;
  }
  if ((LPVOID)param_1[0x5f] != (LPVOID)0x0) {
    FUN_00599079((LPVOID)param_1[0x5f]);
    param_1[0x5f] = 0;
  }
  FUN_005421a0();
  FUN_005421a0();
  local_4 = 0xffffffff;
  FUN_0054ff20(param_1);
  ExceptionList = local_c;
  return;
}


