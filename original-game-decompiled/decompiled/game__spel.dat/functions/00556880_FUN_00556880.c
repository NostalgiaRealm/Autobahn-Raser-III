
/* ==== FUN_00556880 @ 00556880 ==== 
 * signature: undefined4 * __cdecl FUN_00556880(int param_1)
 * body: 00556880-0055691d
 */

undefined4 * __cdecl FUN_00556880(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_ac [40];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6fdb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = FUN_00556820(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_00556a60(local_ac);
    local_4 = 0;
    FUN_00556c00(local_ac,(int)piVar1);
    puVar2 = FUN_00556c80(local_ac,(int *)0x0);
    local_4 = 0xffffffff;
    FUN_00556b10((int)local_ac);
    ExceptionList = local_c;
    return puVar2;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


