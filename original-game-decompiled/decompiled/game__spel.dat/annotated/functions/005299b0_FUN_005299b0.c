
/* ==== FUN_005299b0 @ 005299b0 ==== 
 * signature: undefined __thiscall FUN_005299b0(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 005299b0-005299d7
 */

void __thiscall FUN_005299b0(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + param_1 * 4 + 400) = 2;
  *(undefined4 *)((int)this + param_1 * 4 + 0x1a8) = param_2;
  *(undefined4 *)((int)this + param_1 * 4 + 0x1c0) = param_3;
  return;
}


