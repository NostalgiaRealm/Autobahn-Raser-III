
/* ==== FUN_005659a0 @ 005659a0 ==== 
 * signature: undefined __thiscall FUN_005659a0(void * this, int * param_1)
 * body: 005659a0-005659bb
 */

void __thiscall FUN_005659a0(void *this,int *param_1)

{
  for (; *param_1 != 0; param_1 = (int *)((int)param_1 + *param_1)) {
    FUN_005659a0(this,param_1 + 7);
  }
  FUN_00565970(this,param_1[1] + (int)param_1);
  return;
}


