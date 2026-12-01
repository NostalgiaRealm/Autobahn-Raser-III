
/* ==== FUN_0052c802 @ 0052c802 ==== 
 * signature: undefined4 * __thiscall FUN_0052c802(void * this, int * param_1)
 * body: 0052c802-0052c80f
 */

undefined4 * __thiscall FUN_0052c802(void *this,int *param_1)

{
  void *this_00;
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c5cdb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this_00 = operator_new(0xa0);
  uStack_4 = 0;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_0054c4b0(this_00,this,param_1);
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}


