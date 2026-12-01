
/* ==== FUN_00548490 @ 00548490 ==== 
 * signature: undefined __thiscall FUN_00548490(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00548490-005484b4
 */

void __thiscall FUN_00548490(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0054e050(*(void **)((int)this + 8),param_1,
                       (float)((float10)(double)CONCAT44(param_3,param_2) -
                              (float10)*(double *)((int)this + 0x18)));
  *(uint *)(param_1 + 4) = uVar1;
  return;
}


