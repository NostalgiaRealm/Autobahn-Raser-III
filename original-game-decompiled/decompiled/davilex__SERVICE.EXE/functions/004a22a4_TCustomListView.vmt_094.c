
/* ==== TCustomListView.vmt_094 @ 004a22a4 ==== 
 * signature: undefined TCustomListView.vmt_094(void)
 * body: 004a22a4-004a23bc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_094(int *param_1,int *param_2)

{
  int iVar1;
  
  FUN_0049b20c();
  TWinControl_vmt_094(param_1,param_2);
  FUN_00434440(param_1,(int)param_2,"SysListView32");
  iVar1 = param_1[0x84];
  param_2[1] = param_2[1] | 0x2000000U |
               *(uint *)(&DAT_0050962c + (uint)*(byte *)((int)param_1 + 0x1f1) * 4) |
               *(uint *)(&DAT_005095f4 + (uint)*(byte *)(param_1 + 0x7c) * 4) |
               *(uint *)(&DAT_00509614 + (uint)*(byte *)(iVar1 + 8) * 4) |
               *(uint *)(&DAT_005095fc + (uint)*(byte *)((int)param_1 + 0x1f2) * 4) |
               *(uint *)(&DAT_00509604 + (uint)*(byte *)(param_1 + 0x81) * 4) |
               *(uint *)(&DAT_0050960c + (uint)*(byte *)(param_1 + 0x85) * 4) |
               *(uint *)(&DAT_0050961c + (uint)*(byte *)(iVar1 + 9) * 4) |
               *(uint *)(&DAT_00509624 + (uint)*(byte *)(iVar1 + 10) * 4) |
               *(uint *)(&DAT_0050963c + (uint)*(byte *)((int)param_1 + 0x207) * 4) |
               *(uint *)(&DAT_00509644 + (uint)*(byte *)((int)param_1 + 0x206) * 4) | 0x40;
  if ((char)param_1[0x88] != '\0') {
    param_2[1] = param_2[1] | 0x1000;
  }
  if (*(char *)((int)param_1 + 0x221) != '\0') {
    param_2[1] = param_2[1] | 0x400;
  }
  if ((((char)param_1[0x4b] != '\0') && (*PTR_DAT_0050a74c != '\0')) &&
     ((char)param_1[0x7c] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


