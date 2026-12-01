
/* ==== TMenuItem.vmt_03c @ 00442e40 ==== 
 * signature: undefined TMenuItem.vmt_03c(void)
 * body: 00442e40-00442e4e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuItem_vmt_03c(int param_1)

{
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))();
  }
  return;
}


