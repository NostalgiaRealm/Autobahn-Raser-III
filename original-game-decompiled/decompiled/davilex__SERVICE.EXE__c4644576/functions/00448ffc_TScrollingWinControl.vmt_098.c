
/* ==== TScrollingWinControl.vmt_098 @ 00448ffc ==== 
 * signature: undefined __register TScrollingWinControl.vmt_098(int * param_1)
 * body: 00448ffc-00449026
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScrollingWinControl_vmt_098(int *param_1)

{
  TWinControl_vmt_098(param_1);
  if (PTR_DAT_00524718[9] == '\0') {
    FUN_004386b4(param_1);
    FUN_00425414();
  }
  FUN_00449200((int)param_1);
  return;
}


