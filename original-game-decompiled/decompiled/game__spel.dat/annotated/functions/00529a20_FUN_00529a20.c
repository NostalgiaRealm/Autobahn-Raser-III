
/* ==== FUN_00529a20 @ 00529a20 ==== 
 * signature: undefined __thiscall FUN_00529a20(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00529a20-00529a3c
 */

void __thiscall FUN_00529a20(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + param_1 * 4 + 0x1f0) = param_3;
  *(undefined4 *)((int)this + param_1 * 4 + 0x1d8) = param_2;
  return;
}


