
/* ==== TDaviButton.dyn_ffec @ 004b47c0 ==== 
 * signature: undefined TDaviButton.dyn_ffec(void)
 * body: 004b47c0-004b482b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviButton_dyn_ffec(int param_1)

{
  int iStack_c;
  
  iStack_c = param_1;
  if (*(char *)(param_1 + 0x208) == '\x03') {
    for (; (iStack_c != 0 && (*(int *)(iStack_c + 0x150) == 0));
        iStack_c = *(int *)(iStack_c + 0x24)) {
    }
    if (iStack_c == 0) {
      TButton_dyn_ffec(param_1);
    }
    else {
      FUN_00450d40(*(undefined4 *)PTR_DAT_00524514,*(undefined4 *)(iStack_c + 0x150));
    }
  }
  else {
    TButton_dyn_ffec(param_1);
  }
  return;
}


