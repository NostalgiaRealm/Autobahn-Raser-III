
/* ==== TCustomEdit.vmt_094 @ 004295ac ==== 
 * signature: undefined __register TCustomEdit.vmt_094(int * param_1, int * param_2)
 * body: 004295ac-0042965f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  FUN_00434440(param_1,(int)param_2,(LPCSTR)FUN_00429660);
  param_2[1] = param_2[1] | 0xc0U | *(uint *)(&DAT_0050768c + (uint)*(byte *)(param_1 + 0x7c) * 4) |
               *(uint *)(&DAT_005076a4 + (uint)(*(char *)((int)param_1 + 0x1f1) != '\0') * 4) |
               *(uint *)(&DAT_005076ac + (uint)*(byte *)((int)param_1 + 0x1f2) * 4) |
               *(uint *)(&DAT_005076b4 + (uint)*(byte *)((int)param_1 + 0x1f7) * 4) |
               *(uint *)(&DAT_005076c0 + (uint)*(byte *)((int)param_1 + 0x1f5) * 4) |
               *(uint *)(&DAT_005076c8 + (uint)*(byte *)((int)param_1 + 0x1f6) * 4);
  if (((*PTR_DAT_0050a74c != '\0') && ((char)param_1[0x4b] != '\0')) &&
     ((char)param_1[0x7c] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


