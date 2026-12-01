
/* ==== switchD_004eb1e9::caseD_2 @ 004eb1f0 ==== 
 * signature: char __cdecl caseD_2(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 004eb1f0-004eb1fb
 */

char __cdecl switchD_004eb1e9::caseD_2(undefined4 param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  code *unaff_ESI;
  char cStack_4;
  
  DAT_007a5fe4 = 0;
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


