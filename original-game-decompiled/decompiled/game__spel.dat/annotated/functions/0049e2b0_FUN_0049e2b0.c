
/* ==== FUN_0049e2b0 @ 0049e2b0 ==== 
 * signature: undefined4 __thiscall FUN_0049e2b0(void * this, int param_1)
 * body: 0049e2b0-0049e2cd
 */

undefined4 __thiscall FUN_0049e2b0(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x14))) {
    return *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1c) + 4) + param_1 * 4);
  }
  return 0;
}


