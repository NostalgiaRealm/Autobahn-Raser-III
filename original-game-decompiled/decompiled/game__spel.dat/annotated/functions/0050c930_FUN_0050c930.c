
/* ==== FUN_0050c930 @ 0050c930 ==== 
 * signature: undefined4 * __thiscall FUN_0050c930(void * this, int * param_1)
 * body: 0050c930-0050c99f
 */

undefined4 * __thiscall FUN_0050c930(void *this,int *param_1)

{
  undefined4 uVar1;
  void *pvStack_c;
  code *pcStack_8;
  void *local_4;
  
  pcStack_8 = FUN_005c3238;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 4) = 3;
  local_4 = (void *)0x0;
  *(undefined ***)this = &PTR_FUN_005cac48;
  FUN_0050dad0(this,param_1);
  uVar1 = dso_read_operand(param_1);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  uVar1 = dso_read_operand(param_1);
  *(undefined4 *)((int)this + 8) = uVar1;
  ExceptionList = local_4;
  return this;
}


