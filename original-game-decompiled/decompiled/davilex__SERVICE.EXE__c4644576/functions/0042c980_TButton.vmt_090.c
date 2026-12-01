
/* ==== TButton.vmt_090 @ 0042c980 ==== 
 * signature: undefined __register TButton.vmt_090(int * param_1, int * param_2)
 * body: 0042c980-0042c9b1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TButton_vmt_090(int *param_1,int *param_2)

{
  TWinControl_vmt_090(param_1,param_2);
  FUN_004356a4(param_1,(int)param_2,"BUTTON");
  param_2[1] = param_2[1] | *(uint *)(&DAT_00520740 + (uint)*(byte *)(param_1 + 0x7e) * 4);
  return;
}


