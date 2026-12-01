
/* ==== TCustomPanel.vmt_094 @ 00451560 ==== 
 * signature: undefined TCustomPanel.vmt_094(void)
 * body: 00451560-004515b1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomPanel_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  param_2[1] = param_2[1] | *(uint *)(&DAT_00507abc + (uint)*(byte *)(param_1 + 0x7f) * 4);
  if (((*PTR_DAT_0050a74c != '\0') && ((char)param_1[0x4b] != '\0')) &&
     ((char)param_1[0x7f] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


