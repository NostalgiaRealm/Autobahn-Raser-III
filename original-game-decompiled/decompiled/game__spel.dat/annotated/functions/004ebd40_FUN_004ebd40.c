
/* ==== FUN_004ebd40 @ 004ebd40 ==== 
 * signature: undefined4 __stdcall FUN_004ebd40(int param_1)
 * body: 004ebd40-004ebd40
 */

undefined4 FUN_004ebd40(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_007a5fec;
  while (((piVar1[-1] != param_1 || (*piVar1 == 0)) &&
         ((piVar1[0x16] != param_1 || (piVar1[0x17] == 0))))) {
    piVar1 = piVar1 + 2;
    if (0x7a602b < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


