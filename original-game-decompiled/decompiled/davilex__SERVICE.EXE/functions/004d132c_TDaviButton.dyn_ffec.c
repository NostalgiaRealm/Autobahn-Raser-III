
/* ==== TDaviButton.dyn_ffec @ 004d132c ==== 
 * signature: undefined TDaviButton.dyn_ffec(void)
 * body: 004d132c-004d1397
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviButton_dyn_ffec(int param_1)

{
  int iStack_c;
  
  iStack_c = param_1;
  if (*(char *)(param_1 + 0x200) == '\x03') {
    for (; (iStack_c != 0 && (*(int *)(iStack_c + 0x144) == 0));
        iStack_c = *(int *)(iStack_c + 0x24)) {
    }
    if (iStack_c == 0) {
      TButton_dyn_ffec(param_1);
    }
    else {
      FUN_0044e0ac(*(int *)PTR_DAT_0050a880,*(ULONG_PTR *)(iStack_c + 0x144));
    }
  }
  else {
    TButton_dyn_ffec(param_1);
  }
  return;
}


