
/* ==== TScrollBox.vmt_094 @ 00446bfc ==== 
 * signature: undefined TScrollBox.vmt_094(void)
 * body: 00446bfc-00446c49
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScrollBox_vmt_094(int *param_1,int *param_2)

{
  TScrollingWinControl_vmt_094(param_1,param_2);
  param_2[1] = param_2[1] | *(uint *)(&DAT_00507a0c + (uint)*(byte *)(param_1 + 0x80) * 4);
  if (((*PTR_DAT_0050a74c != '\0') && ((char)param_1[0x4b] != '\0')) &&
     ((char)param_1[0x80] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


