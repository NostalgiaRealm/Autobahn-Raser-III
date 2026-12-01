
/* ==== FUN_0050c1a0 @ 0050c1a0 ==== 
 * signature: undefined4 * __thiscall FUN_0050c1a0(void * this, undefined4 * param_1, int param_2)
 * body: 0050c1a0-0050c1d1
 */

undefined4 * __thiscall FUN_0050c1a0(void *this,undefined4 *param_1,int param_2)

{
  FUN_004f12c0(param_1,param_2 + (*(short *)((int)this + 8) + 1) * 0x18);
  *param_1 = &PTR_FUN_005caa08;
  return param_1;
}


