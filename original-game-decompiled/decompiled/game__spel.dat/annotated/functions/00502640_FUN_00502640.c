
/* ==== FUN_00502640 @ 00502640 ==== 
 * signature: int __thiscall FUN_00502640(void * this, int * param_1, int param_2)
 * body: 00502640-00502667
 */

int __thiscall FUN_00502640(void *this,int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004f9130(param_1);
  *(undefined4 *)((int)this + 4) = uVar1;
  FUN_00503710(param_1,this,param_2);
  return (int)this;
}


