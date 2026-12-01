
/* ==== FUN_00529920 @ 00529920 ==== 
 * signature: undefined __thiscall FUN_00529920(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00529920-0052993c
 */

void __thiscall FUN_00529920(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + param_1 * 4 + 0x1e4) = param_3;
  *(undefined4 *)((int)this + param_1 * 4 + 0x1cc) = param_2;
  return;
}


