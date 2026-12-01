
/* ==== TCustomEdit.vmt_090 @ 0042a6c4 ==== 
 * signature: undefined __register TCustomEdit.vmt_090(int * param_1, int * param_2)
 * body: 0042a6c4-0042a777
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_090(int *param_1,int *param_2)

{
  TWinControl_vmt_090(param_1,param_2);
  FUN_004356a4(param_1,(int)param_2,(LPCSTR)FUN_0042a778);
  param_2[1] = param_2[1] | 0xc0U | *(uint *)(&DAT_005206a0 + (uint)*(byte *)(param_1 + 0x7d) * 4) |
               *(uint *)(&DAT_005206b8 + (uint)(*(char *)((int)param_1 + 0x1f5) != '\0') * 4) |
               *(uint *)(&DAT_005206c0 + (uint)*(byte *)((int)param_1 + 0x1f6) * 4) |
               *(uint *)(&DAT_005206c8 + (uint)*(byte *)((int)param_1 + 0x1fb) * 4) |
               *(uint *)(&DAT_005206d4 + (uint)*(byte *)((int)param_1 + 0x1f9) * 4) |
               *(uint *)(&DAT_005206dc + (uint)*(byte *)((int)param_1 + 0x1fa) * 4);
  if (((*PTR_DAT_005243e0 != '\0') && ((char)param_1[0x4e] != '\0')) &&
     ((char)param_1[0x7d] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


