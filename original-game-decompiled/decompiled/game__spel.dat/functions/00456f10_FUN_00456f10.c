
/* ==== FUN_00456f10 @ 00456f10 ==== 
 * signature: undefined __stdcall FUN_00456f10(void)
 * body: 00456f10-00456f8c;00456f95-00456fd9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00456f8d-00456f94
 */

void FUN_00456f10(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00448870(0);
  DAT_007566a4 = iVar1;
  if ((-1 < DAT_007566a8) && (DAT_007566a8 < 999)) {
    (&DAT_00756bf0)[DAT_007566a8] = iVar1;
  }
  DAT_007566a8 = DAT_007566a8 + 1;
  if (DAT_007566ac < DAT_007566a8) {
    DAT_007566a8 = DAT_007566ac;
  }
  if (DAT_007566a8 < 0) {
    DAT_007566a8 = 0;
  }
  if (iVar1 < DAT_0075669c) {
    DAT_0075669c = iVar1;
    if ((DAT_00757d34 < 0) || (9 < DAT_00757d34)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Incorrect_nr_of_time_che_005f9340);
    }
    if (0 < DAT_00757d34) {
      puVar2 = &DAT_00757bd8;
      puVar3 = &DAT_00757c00;
      for (iVar1 = DAT_00757d34; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
  }
  else if (DAT_007566a8 == DAT_007566ac + -1) {
    DAT_005f1a88 = 0x2d;
  }
  DAT_005f9890 = DAT_00757d34;
  DAT_00757d34 = 0;
  FUN_004486c0(0);
  return;
}


