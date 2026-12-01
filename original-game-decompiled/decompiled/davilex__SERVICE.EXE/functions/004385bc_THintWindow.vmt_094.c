
/* ==== THintWindow.vmt_094 @ 004385bc ==== 
 * signature: undefined THintWindow.vmt_094(void)
 * body: 004385bc-004385f5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THintWindow_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  param_2[1] = -0x7f800000;
  param_2[9] = param_2[9] | 0x800;
  if (DAT_0050b730 != '\0') {
    param_2[2] = 0x80;
  }
  FUN_004344b0(param_1,(uint *)(param_2 + 2));
  return;
}


