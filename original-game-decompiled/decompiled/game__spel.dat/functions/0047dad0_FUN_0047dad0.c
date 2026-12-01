
/* ==== FUN_0047dad0 @ 0047dad0 ==== 
 * signature: undefined __thiscall FUN_0047dad0(void * this, int param_1)
 * body: 0047dad0-0047db06
 */

void __thiscall FUN_0047dad0(void *this,int param_1)

{
  *(int *)((int)this + 0x44) = param_1;
  if ((param_1 != -1) && (DAT_007566f0 != 0)) {
    *(undefined4 *)(DAT_00795e80 + param_1 * 0xa9 + 0xa5) = 1;
  }
  return;
}


