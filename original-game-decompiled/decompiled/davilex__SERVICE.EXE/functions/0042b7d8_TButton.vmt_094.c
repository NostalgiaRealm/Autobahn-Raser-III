
/* ==== TButton.vmt_094 @ 0042b7d8 ==== 
 * signature: undefined __register TButton.vmt_094(int * param_1, int * param_2)
 * body: 0042b7d8-0042b809
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TButton_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  FUN_00434440(param_1,(int)param_2,"BUTTON");
  param_2[1] = param_2[1] | *(uint *)(&DAT_0050772c + (uint)*(byte *)(param_1 + 0x7c) * 4);
  return;
}


