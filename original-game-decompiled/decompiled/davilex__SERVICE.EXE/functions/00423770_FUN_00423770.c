
/* ==== FUN_00423770 @ 00423770 ==== 
 * signature: undefined FUN_00423770(void)
 * body: 00423770-004237db
 */

void FUN_00423770(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (DAT_0050b6c8 == '\0') {
    DAT_0050b6a0 = (code *)FUN_00423688(0,DAT_0050b6a0,"GetSystemMetrics");
    (*DAT_0050b6a0)();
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


