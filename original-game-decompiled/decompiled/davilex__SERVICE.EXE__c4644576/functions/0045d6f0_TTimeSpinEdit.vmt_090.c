
/* ==== TTimeSpinEdit.vmt_090 @ 0045d6f0 ==== 
 * signature: undefined TTimeSpinEdit.vmt_090(void)
 * body: 0045d6f0-0045d721
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTimeSpinEdit_vmt_090(int *param_1,int *param_2)

{
  TCustomEdit_vmt_090(param_1,param_2);
  param_2[1] = param_2[1] | 0x2000006;
  return;
}


