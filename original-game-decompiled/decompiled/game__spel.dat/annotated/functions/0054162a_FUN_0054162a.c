
/* ==== FUN_0054162a @ 0054162a ==== 
 * signature: void * __stdcall FUN_0054162a(int param_1, undefined4 * param_2)
 * body: 0054162a-0054162f
 */

void * FUN_0054162a(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c651b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = FUN_005415b0(param_1);
  if (pvVar1 != (void *)0x0) {
    *param_2 = 0;
    ExceptionList = pvStack_c;
    return pvVar1;
  }
  pvVar1 = operator_new(0x78);
  uStack_4 = 0;
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)FUN_005886d0(pvVar1,param_1);
  }
  *param_2 = 1;
  ExceptionList = pvStack_c;
  return pvVar1;
}


