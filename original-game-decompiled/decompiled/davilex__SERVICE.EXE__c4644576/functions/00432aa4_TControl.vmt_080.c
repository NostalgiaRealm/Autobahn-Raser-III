
/* ==== TControl.vmt_080 @ 00432aa4 ==== 
 * signature: undefined TControl.vmt_080(void)
 * body: 00432aa4-00432ab7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_080(int param_1)

{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x80))();
  }
  return;
}


