
/* ==== TTabSheet.vmt_090 @ 004a4df0 ==== 
 * signature: undefined TTabSheet.vmt_090(void)
 * body: 004a4df0-004a4dff
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTabSheet_vmt_090(int *param_1,int *param_2)

{
  TWinControl_vmt_090(param_1,param_2);
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


