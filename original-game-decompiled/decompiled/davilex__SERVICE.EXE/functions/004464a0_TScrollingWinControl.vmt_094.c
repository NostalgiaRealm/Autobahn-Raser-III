
/* ==== TScrollingWinControl.vmt_094 @ 004464a0 ==== 
 * signature: undefined __register TScrollingWinControl.vmt_094(int * param_1, int * param_2)
 * body: 004464a0-004464af
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScrollingWinControl_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


