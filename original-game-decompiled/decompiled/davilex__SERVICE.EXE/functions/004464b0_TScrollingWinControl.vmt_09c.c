
/* ==== TScrollingWinControl.vmt_09c @ 004464b0 ==== 
 * signature: undefined __register TScrollingWinControl.vmt_09c(int * param_1)
 * body: 004464b0-004464da
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScrollingWinControl_vmt_09c(int *param_1)

{
  TWinControl_vmt_09c(param_1);
  if (PTR_DAT_0050aa88[9] == '\0') {
    FUN_0043726c(param_1);
    FUN_00424fac();
  }
  FUN_004466b4((int)param_1);
  return;
}


