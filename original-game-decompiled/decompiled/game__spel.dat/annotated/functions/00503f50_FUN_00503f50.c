
/* ==== FUN_00503f50 @ 00503f50 ==== 
 * signature: undefined __thiscall FUN_00503f50(void * this, int * param_1, int param_2, undefined4 param_3, undefined2 param_4)
 * body: 00503f50-00503f8a
 */

void __thiscall
FUN_00503f50(void *this,int *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  FUN_00502ce0(this,param_1,param_2,param_3,param_4);
  FUN_00500400((void *)((int)this + 0x40),param_1,param_2,this);
  dso_read_code((void *)((int)this + 0x68),param_1);
  return;
}


