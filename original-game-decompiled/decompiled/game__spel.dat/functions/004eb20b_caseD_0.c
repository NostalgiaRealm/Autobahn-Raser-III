
/* ==== switchD_004eb1e9::caseD_0 @ 004eb20b ==== 
 * signature: char __cdecl caseD_0(void)
 * body: 004eb20b-004eb24a;004eb250-004eb280
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004eb24b-004eb24f
 */

char __cdecl switchD_004eb1e9::caseD_0(void)

{
  undefined4 uVar1;
  code *unaff_ESI;
  char cStack_4;
  
  DAT_007a5fe4 = 1;
  cStack_4 = 'P';
  uVar1 = (*unaff_ESI)(1);
  switch(uVar1) {
  case 0:
    DAT_007a6040 = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_007a6040 = 0;
    break;
  case 0xb:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)(s__Joystick_invalid_params_0060db8f + 1));
  }
  if (DAT_007a5fe4 != 0) {
    cStack_4 = '\x01';
  }
  if (DAT_007a6040 != 0) {
    cStack_4 = cStack_4 + '\x02';
  }
  return cStack_4;
}


