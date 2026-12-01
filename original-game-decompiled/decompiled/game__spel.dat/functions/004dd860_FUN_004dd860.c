
/* ==== FUN_004dd860 @ 004dd860 ==== 
 * signature: undefined __cdecl FUN_004dd860(FILE * param_1)
 * body: 004dd860-004dd87c;004dd882-004dd8e2;004dd8e8-004dd8f2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dd87d-004dd881 004dd8e3-004dd8e7
 */

void __cdecl FUN_004dd860(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____null_ptr_assignment___0060acc0);
  }
  if (DAT_0079b6c4 == 0) {
    FUN_004d9360((byte *)s__s__d____file_close_0060adc4);
    FUN_005a7fdc(param_1);
    return;
  }
  iVar1 = FUN_005ba611(DAT_0079b6b4);
  iVar2 = FUN_005ba611((int)param_1);
  if (iVar2 == iVar1) {
    if (DAT_0079b6c4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unopened_resource_file_a_0060ad98);
    }
  }
  else {
    FUN_005a7fdc(param_1);
  }
  return;
}


