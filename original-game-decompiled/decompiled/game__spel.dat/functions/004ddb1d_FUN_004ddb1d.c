
/* ==== FUN_004ddb1d @ 004ddb1d ==== 
 * signature: undefined4 __stdcall FUN_004ddb1d(undefined4 param_1, int param_2)
 * body: 004ddb1d-004ddb1f
 */

undefined4 FUN_004ddb1d(undefined4 param_1,int param_2)

{
  int in_EAX;
  int unaff_EBP;
  int *piVar1;
  float10 in_ST0;
  float10 in_ST1;
  
  piVar1 = (int *)(unaff_EBP + -1);
  *piVar1 = (int)(in_ST0 * (float10)*piVar1);
  *piVar1 = (int)in_ST1;
  (&stack0x11004ddf)[in_EAX] = (&stack0x11004ddf)[in_EAX] + (char)in_EAX + -0x25;
  if (DAT_0079b6fc == 0) {
    DAT_0079b6e0 = LocalAlloc(0x40,param_2 * 0xd8);
    if (DAT_0079b6e0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____not_enough_memory_to_re_0060b10c);
    }
    DAT_0079b6f4 = param_2;
    DAT_0079b6f8 = 0;
    DAT_0079b6fc = 1;
  }
  return 0;
}


