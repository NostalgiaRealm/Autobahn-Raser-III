
/* ==== FUN_00529aab @ 00529aab ==== 
 * signature: int * __stdcall FUN_00529aab(int param_1)
 * body: 00529aab-00529aaf
 */

int * FUN_00529aab(int param_1)

{
  void *this;
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c58fb;
  pvStack_c = ExceptionList;
  if ((*(int *)(param_1 + 4) != 0) || (*(int *)(param_1 + 0xf4) != 0)) {
    ExceptionList = &pvStack_c;
    this = operator_new(400);
    uStack_4 = 0;
    if (this != (void *)0x0) {
      piVar1 = FUN_00542270(this,param_1);
      ExceptionList = pvStack_c;
      return piVar1;
    }
  }
  ExceptionList = pvStack_c;
  return (int *)0x0;
}


