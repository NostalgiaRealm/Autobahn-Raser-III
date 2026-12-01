
/* ==== TDaviCustomRichEdit2.dyn_0449 @ 004b9e64 ==== 
 * signature: undefined __register TDaviCustomRichEdit2.dyn_0449(int * param_1, int param_2)
 * body: 004b9e64-004b9e94
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_0449(int *param_1,int param_2)

{
  if (*(char *)((int)param_1 + 0x2e1) != '\0') {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x8000;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


