
/* ==== TControl.vmt_084 @ 004319e8 ==== 
 * signature: undefined TControl.vmt_084(void)
 * body: 004319e8-004319fb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_084(int param_1)

{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x84))();
  }
  return;
}


