
/* ==== TCustomComboBox.vmt_090 @ 0042b924 ==== 
 * signature: undefined TCustomComboBox.vmt_090(void)
 * body: 0042b924-0042b97b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomComboBox_vmt_090(int *param_1,int *param_2)

{
  TWinControl_vmt_090(param_1,param_2);
  FUN_004356a4(param_1,(int)param_2,"COMBOBOX");
  param_2[1] = param_2[1] | 0x200240U |
               *(uint *)(&DAT_00520718 + (uint)*(byte *)((int)param_1 + 0x1fa) * 4) |
               *(uint *)(&DAT_00520738 + (uint)*(byte *)((int)param_1 + 0x1f9) * 4) |
               *(uint *)(&DAT_0052072c + (uint)*(byte *)(param_1 + 0x7e) * 4);
  return;
}


