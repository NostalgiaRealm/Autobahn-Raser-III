
/* ==== FUN_0052db40 @ 0052db40 ==== 
 * signature: undefined __thiscall FUN_0052db40(void * this, undefined4 param_1, void * param_2)
 * body: 0052db40-0052dba9
 */

void __thiscall FUN_0052db40(void *this,undefined4 param_1,void *param_2)

{
  void *this_00;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5e9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this_00 = operator_new(0x30);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_0054da70(this_00,(int)this,param_2);
  }
  local_4 = 0xffffffff;
  FUN_0053be10((void *)((int)this + 4),(uint)param_2,(uint)puVar1);
  ExceptionList = local_c;
  return;
}


