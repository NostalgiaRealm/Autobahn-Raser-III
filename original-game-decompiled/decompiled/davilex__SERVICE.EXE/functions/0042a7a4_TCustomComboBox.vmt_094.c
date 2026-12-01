
/* ==== TCustomComboBox.vmt_094 @ 0042a7a4 ==== 
 * signature: undefined TCustomComboBox.vmt_094(void)
 * body: 0042a7a4-0042a7fb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomComboBox_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  FUN_00434440(param_1,(int)param_2,"COMBOBOX");
  param_2[1] = param_2[1] | 0x200240U |
               *(uint *)(&DAT_00507704 + (uint)*(byte *)((int)param_1 + 0x1f6) * 4) |
               *(uint *)(&DAT_00507724 + (uint)*(byte *)((int)param_1 + 0x1f5) * 4) |
               *(uint *)(&DAT_00507718 + (uint)*(byte *)(param_1 + 0x7d) * 4);
  return;
}


