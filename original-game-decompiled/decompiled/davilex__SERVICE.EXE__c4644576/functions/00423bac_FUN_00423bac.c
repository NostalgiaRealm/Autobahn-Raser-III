
/* ==== FUN_00423bac @ 00423bac ==== 
 * signature: undefined FUN_00423bac(void)
 * body: 00423bac-00423c17
 */

void FUN_00423bac(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (DAT_005256e8 == '\0') {
    DAT_005256c0 = (code *)FUN_00423ac4(0,DAT_005256c0,"GetSystemMetrics");
    (*DAT_005256c0)();
  }
  else {
    iVar1 = -1;
    if (in_stack_00000004 - 0x4cU < 2) {
      iVar1 = 0;
    }
    else if (in_stack_00000004 == 0x4e) {
      in_stack_00000004 = 0;
    }
    else if (in_stack_00000004 == 0x4f) {
      in_stack_00000004 = 1;
    }
    else if (in_stack_00000004 - 0x50U < 2) {
      iVar1 = 1;
    }
    if (iVar1 == -1) {
      GetSystemMetrics(in_stack_00000004);
    }
  }
  return;
}


