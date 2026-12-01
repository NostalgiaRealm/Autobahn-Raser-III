
/* ==== FUN_00524c04 @ 00524c04 ==== 
 * signature: undefined __thiscall FUN_00524c04(void * this, undefined4 * param_1)
 * body: 00524c04-00524c0f
 */

void __thiscall FUN_00524c04(void *this,undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = *(undefined4 *)((int)this + 0x88);
  if (*(int *)((int)this + 0x88) != 0) {
    *(undefined4 **)(*(int *)((int)this + 0x88) + 4) = param_1;
  }
  *(undefined4 **)((int)this + 0x88) = param_1;
  return;
}


