
/* ==== FUN_004e55ea @ 004e55ea ==== 
 * signature: undefined4 __stdcall FUN_004e55ea(void)
 * body: 004e55ea-004e5612;004e576b-004e57ee;004e57f4-004e580e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e57ef-004e57f3
 */

undefined4 FUN_004e55ea(void)

{
  int iVar1;
  byte unaff_BL;
  FILE *unaff_EDI;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  int in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  short in_stack_00000092;
  
  if ((unaff_BL & 6) == 6) {
    FUN_004e36f0(DAT_0079b7a0,0,0x100);
  }
  if ((unaff_BL & 8) != 0) {
    if ((unaff_BL & 0x10) == 0) {
      FUN_004dafc0();
    }
    else {
      in_stack_00000038 = (int)in_stack_00000092;
      in_stack_00000048 = DAT_006096c0;
      in_stack_0000004c = DAT_006096c4;
      in_stack_00000030 = 0;
      in_stack_00000034 = 0;
      in_stack_00000040 = 0;
      in_stack_00000044 = 0;
      iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                        (DAT_0079b65c,&stack0x00000040,DAT_0079b640,&stack0x00000030,0x1000000,0);
      if (iVar1 != 0) {
        FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____blitting_error___s___00609988);
      }
    }
  }
  FUN_004dd860(unaff_EDI);
  return 0;
}


