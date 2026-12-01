
/* ==== FUN_0046a630 @ 0046a630 ==== 
 * signature: int __stdcall FUN_0046a630(void)
 * body: 0046a630-0046a66b;0046a674-0046a674
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0046a66c-0046a673
 */

int FUN_0046a630(void)

{
  void *pvVar1;
  
  if (DAT_0076d3f8 == 0) {
    pvVar1 = operator_new(0x28);
    if (pvVar1 == (void *)0x0) {
      DAT_0076d3f8 = 0;
    }
    else {
      DAT_0076d3f8 = FUN_0046a600((int)pvVar1);
    }
    if (DAT_0076d3f8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Could_not_allocate_Input_005fd610);
    }
  }
  return DAT_0076d3f8;
}


