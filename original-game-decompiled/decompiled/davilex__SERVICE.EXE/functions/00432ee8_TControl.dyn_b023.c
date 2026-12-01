
/* ==== TControl.dyn_b023 @ 00432ee8 ==== 
 * signature: undefined __register TControl.dyn_b023(int param_1)
 * body: 00432ee8-00432f0c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_b023(int param_1)

{
  if (*(char *)(param_1 + 0x86) != '\0') {
    TLabel_set_ShowHint(param_1,*(char *)(*(int *)(param_1 + 0x24) + 0x85));
    *(undefined1 *)(param_1 + 0x86) = 1;
  }
  return;
}


