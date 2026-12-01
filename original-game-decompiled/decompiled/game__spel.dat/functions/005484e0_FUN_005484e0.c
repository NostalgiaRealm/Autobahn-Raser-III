
/* ==== FUN_005484e0 @ 005484e0 ==== 
 * signature: undefined __thiscall FUN_005484e0(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 005484e0-00548514
 */

void __thiscall FUN_005484e0(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  double dVar1;
  uint uVar2;
  
  dVar1 = *(double *)((int)this + 0x18);
  FUN_0054e340(*(void **)((int)this + 8),*(int *)(param_1 + 4));
  uVar2 = FUN_0054e050(*(void **)((int)this + 8),param_1,
                       (float)((float10)(double)CONCAT44(param_3,param_2) - (float10)dVar1));
  *(uint *)(param_1 + 4) = uVar2;
  return;
}


