
/* ==== FUN_0054ff20 @ 0054ff20 ==== 
 * signature: undefined __fastcall FUN_0054ff20(int * param_1)
 * body: 0054ff20-0054ff9c
 */

void __fastcall FUN_0054ff20(int *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6e03;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_005cc010;
  local_4 = 1;
  if ((*(byte *)(param_1 + 1) & 3) != 0) {
    FUN_00539c50(param_1,1);
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != param_1 + 4) {
    if (piVar1 != (int *)0x0) {
      FUN_005a95cc(piVar1);
      param_1[3] = 0;
    }
    *(undefined2 *)(param_1 + 2) = 0;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  *param_1 = (int)&PTR_FUN_005cb798;
  ExceptionList = local_c;
  return;
}


