
/* ==== FUN_004956e0 @ 004956e0 ==== 
 * signature: undefined __thiscall FUN_004956e0(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004956e0-00495709;0049570d-0049572e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0049570a-0049570c
 */

void __thiscall
FUN_004956e0(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x48))) {
    puVar1 = (undefined4 *)(*(int *)((int)this + 0x44) + param_1 * 0xc);
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Illegal_index_in_OrigPos_006026f8);
}


