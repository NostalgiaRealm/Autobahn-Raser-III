
/* ==== TDaviCustomRichEdit2.dyn_044a @ 004b9e98 ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_044a(void)
 * body: 004b9e98-004b9ec8
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_044a(int *param_1,int param_2)

{
  if (*(char *)((int)param_1 + 0x2e1) != '\0') {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x8000;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


