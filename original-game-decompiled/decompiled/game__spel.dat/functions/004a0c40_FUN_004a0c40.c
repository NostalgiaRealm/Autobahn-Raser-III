
/* ==== FUN_004a0c40 @ 004a0c40 ==== 
 * signature: undefined __fastcall FUN_004a0c40(undefined4 * param_1)
 * body: 004a0c40-004a0c98
 */

void __fastcall FUN_004a0c40(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005bfe48;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar1 = FUN_004a1110((int)param_1);
  if (uVar1 != 0) {
    FUN_004de630(param_1[0xe]);
  }
  local_4 = 0xffffffff;
  FUN_004a1fa0(param_1);
  ExceptionList = local_c;
  return;
}


