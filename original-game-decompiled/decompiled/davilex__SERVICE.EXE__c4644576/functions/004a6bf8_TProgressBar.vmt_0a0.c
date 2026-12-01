
/* ==== TProgressBar.vmt_0a0 @ 004a6bf8 ==== 
 * signature: undefined __register TProgressBar.vmt_0a0(int * param_1)
 * body: 004a6bf8-004a6c10
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TProgressBar_vmt_0a0(int *param_1)

{
  int iVar1;
  
  iVar1 = TProgressBar_get_Position(param_1);
  param_1[0x7f] = iVar1;
  TWinControl_vmt_0a0(param_1);
  return;
}


