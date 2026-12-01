
/* ==== FUN_00532d10 @ 00532d10 ==== 
 * signature: undefined __thiscall FUN_00532d10(void * this, int param_1, float * param_2)
 * body: 00532d10-00532d70
 */

void __thiscall FUN_00532d10(void *this,int param_1,float *param_2)

{
  undefined4 *puVar1;
  
  *(int *)this = param_1;
  if (*(int *)(param_1 + 0x40) == 0) {
    puVar1 = FUN_00537840(*(void **)(*(int *)(param_1 + 0x18) + 0xa4),param_1);
    *(undefined4 **)(param_1 + 0x40) = puVar1;
  }
  if ((*(int *)(param_1 + 0x80) * 0x1000000 < 0x8000000) &&
     (**(int **)(param_1 + 0x40) < *(int *)(*(int *)(param_1 + 0x18) + 0x138))) {
    FUN_00537950(*(int **)(param_1 + 0x40));
  }
  FUN_00537c90(*(void **)(param_1 + 0x40),param_2,(double *)((int)this + 8));
  return;
}


