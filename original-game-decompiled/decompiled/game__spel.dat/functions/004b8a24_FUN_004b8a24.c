
/* ==== FUN_004b8a24 @ 004b8a24 ==== 
 * signature: undefined __thiscall FUN_004b8a24(void * this, undefined4 * param_1)
 * body: 004b8a24-004b8a2f
 */

void __thiscall FUN_004b8a24(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x7c) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Cannot_get_follow_offse_00606550);
  }
  *param_1 = *(undefined4 *)((int)this + 0xdc);
  param_1[1] = *(undefined4 *)((int)this + 0xe0);
  param_1[2] = *(undefined4 *)((int)this + 0xe4);
  return;
}


