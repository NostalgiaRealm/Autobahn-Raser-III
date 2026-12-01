
/* ==== FUN_00547260 @ 00547260 ==== 
 * signature: undefined __fastcall FUN_00547260(int param_1)
 * body: 00547260-005472c2
 */

void __fastcall FUN_00547260(int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c66fe;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(int **)(param_1 + 0x2b4) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)(param_1 + 0x2b4) + 4))(1);
  }
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  local_4 = 0xffffffff;
  FUN_00547090(param_1 + 0x288);
  ExceptionList = pvStack_c;
  return;
}


