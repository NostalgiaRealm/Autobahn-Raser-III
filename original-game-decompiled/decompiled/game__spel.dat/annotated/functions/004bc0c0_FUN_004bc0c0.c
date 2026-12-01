
/* ==== FUN_004bc0c0 @ 004bc0c0 ==== 
 * signature: undefined4 __thiscall FUN_004bc0c0(void * this, int param_1)
 * body: 004bc0c0-004bc0cd
 */

undefined4 __thiscall FUN_004bc0c0(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 3) >> 8),*(undefined1 *)((int)this + param_1 * 0xc + 8));
}


