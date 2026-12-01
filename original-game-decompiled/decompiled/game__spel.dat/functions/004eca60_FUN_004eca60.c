
/* ==== FUN_004eca60 @ 004eca60 ==== 
 * signature: undefined4 __cdecl FUN_004eca60(void)
 * body: 004eca60-004eca7d;004eca81-004ecaff
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004eca7e-004eca80
 */

undefined4 __cdecl FUN_004eca60(void)

{
  int iVar1;
  int iStack_4;
  
  if (DAT_007a60a4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____handle_mouse__Mouse_is_0060e4bc);
  }
  FUN_004ec310(&DAT_007a609c,&DAT_007a60a0,&iStack_4);
  if ((DAT_007a60a8 != 0) && (DAT_007a60b0 != 0)) {
    if (DAT_0060ddc0 == 1) {
      SetCursor(DAT_007a60c4);
    }
    else if ((DAT_0060ddc0 == 2) &&
            ((DAT_0060dd9c != DAT_007a609c || (DAT_0060dda0 != DAT_007a60a0)))) {
      iVar1 = FUN_004ecf10();
      FUN_004ec920(iVar1);
      iVar1 = FUN_004ecf10();
      FUN_004ec9b0(iVar1);
      return 0;
    }
  }
  return 0;
}


