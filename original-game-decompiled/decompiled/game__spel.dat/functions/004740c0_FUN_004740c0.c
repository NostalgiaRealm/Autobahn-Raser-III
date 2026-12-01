
/* ==== FUN_004740c0 @ 004740c0 ==== 
 * signature: undefined __thiscall FUN_004740c0(void * this, int * param_1, int * param_2)
 * body: 004740c0-004740f3
 */

void __thiscall FUN_004740c0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *(int *)param_2[1] = *param_2;
  *(int *)(*param_2 + 4) = param_2[1];
  FUN_00599079(param_2);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
  *param_1 = iVar1;
  return;
}


