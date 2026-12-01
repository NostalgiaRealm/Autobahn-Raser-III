
/* ==== FUN_00529a11 @ 00529a11 ==== 
 * signature: undefined __thiscall FUN_00529a11(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00529a11-00529a1f
 */

void __thiscall FUN_00529a11(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + param_1 * 4 + 0x1f0) = param_3;
  *(undefined4 *)((int)this + param_1 * 4 + 0x1d8) = param_2;
  return;
}


