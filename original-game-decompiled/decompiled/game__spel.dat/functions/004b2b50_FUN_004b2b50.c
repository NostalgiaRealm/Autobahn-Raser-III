
/* ==== FUN_004b2b50 @ 004b2b50 ==== 
 * signature: int __thiscall FUN_004b2b50(void * this, undefined4 param_1, int param_2)
 * body: 004b2b50-004b2b5f;004b2ba4-004b2bb7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b2bb8-004b2bbf
 */

int __thiscall FUN_004b2b50(void *this,undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 0:
    return (int)this + param_2 * 0xc + 0x194;
  case 1:
    return (int)this + param_2 * 0xc + 0x394;
  case 2:
    return (int)this + param_2 * 0xc + 0x814;
  case 3:
    return (int)this + param_2 * 0xc + 0x694;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Illegal_type_specified_00605a64);
  }
}


