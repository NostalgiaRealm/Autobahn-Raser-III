
/* ==== TScrollBox.vmt_090 @ 004497b8 ==== 
 * signature: undefined TScrollBox.vmt_090(void)
 * body: 004497b8-00449805
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScrollBox_vmt_090(int *param_1,int *param_2)

{
  TScrollingWinControl_vmt_090(param_1,param_2);
  param_2[1] = param_2[1] | *(uint *)(&DAT_00520a2c + (uint)*(byte *)(param_1 + 0x82) * 4);
  if (((*PTR_DAT_005243e0 != '\0') && ((char)param_1[0x4e] != '\0')) &&
     ((char)param_1[0x82] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


