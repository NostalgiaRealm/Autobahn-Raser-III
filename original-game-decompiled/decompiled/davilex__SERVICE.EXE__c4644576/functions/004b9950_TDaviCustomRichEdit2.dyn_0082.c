
/* ==== TDaviCustomRichEdit2.dyn_0082 @ 004b9950 ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_0082(void)
 * body: 004b9950-004b9985
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_0082(int *param_1)

{
  TCustomRichEdit_dyn_0082(param_1);
  if (param_1[0xa6] != 0) {
    FreeLibrary((HMODULE)param_1[0xa6]);
  }
  return;
}


