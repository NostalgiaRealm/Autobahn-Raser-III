
/* ==== TCustomRichEdit.dyn_0082 @ 004a00c4 ==== 
 * signature: undefined TCustomRichEdit.dyn_0082(void)
 * body: 004a00c4-004a00df
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomRichEdit_dyn_0082(int *param_1)

{
  TCustomMemo_dyn_0082(param_1);
  if ((HMODULE)param_1[0x84] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)param_1[0x84]);
  }
  return;
}


