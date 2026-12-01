
/* ==== TCustomListView.vmt_090 @ 004ab024 ==== 
 * signature: undefined TCustomListView.vmt_090(void)
 * body: 004ab024-004ab13c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_090(int *param_1,int *param_2)

{
  int iVar1;
  
  FUN_004a38b8();
  TWinControl_vmt_090(param_1,param_2);
  FUN_004356a4(param_1,(int)param_2,"SysListView32");
  iVar1 = param_1[0x85];
  param_2[1] = param_2[1] | 0x2000000U |
               *(uint *)(&DAT_0052274c + (uint)*(byte *)((int)param_1 + 0x1f5) * 4) |
               *(uint *)(&DAT_00522714 + (uint)*(byte *)(param_1 + 0x7d) * 4) |
               *(uint *)(&DAT_00522734 + (uint)*(byte *)(iVar1 + 8) * 4) |
               *(uint *)(&DAT_0052271c + (uint)*(byte *)((int)param_1 + 0x1f6) * 4) |
               *(uint *)(&DAT_00522724 + (uint)*(byte *)(param_1 + 0x82) * 4) |
               *(uint *)(&DAT_0052272c + (uint)*(byte *)(param_1 + 0x86) * 4) |
               *(uint *)(&DAT_0052273c + (uint)*(byte *)(iVar1 + 9) * 4) |
               *(uint *)(&DAT_00522744 + (uint)*(byte *)(iVar1 + 10) * 4) |
               *(uint *)(&DAT_0052275c + (uint)*(byte *)((int)param_1 + 0x20b) * 4) |
               *(uint *)(&DAT_00522764 + (uint)*(byte *)((int)param_1 + 0x20a) * 4) | 0x40;
  if ((char)param_1[0x89] != '\0') {
    param_2[1] = param_2[1] | 0x1000;
  }
  if (*(char *)((int)param_1 + 0x225) != '\0') {
    param_2[1] = param_2[1] | 0x400;
  }
  if ((((char)param_1[0x4e] != '\0') && (*PTR_DAT_005243e0 != '\0')) &&
     ((char)param_1[0x7d] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


