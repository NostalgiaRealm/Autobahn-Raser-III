
/* ==== TCustomTabControl.vmt_094 @ 0049ba4c ==== 
 * signature: undefined TCustomTabControl.vmt_094(void)
 * body: 0049ba4c-0049bb3f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomTabControl_vmt_094(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0049b20c();
  TWinControl_vmt_094(param_1,param_2);
  FUN_00434440(param_1,(int)param_2,"SysTabControl32");
  uVar1 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
  param_2[1] = *(uint *)(&DAT_00509588 +
                        (uint)*(byte *)((int)param_1 + 0x20a) * 4 + (uVar1 & 0x7f) * 0x10) |
               param_2[1] | 0x2000000U |
               *(uint *)(&DAT_005095a8 + (uint)*(byte *)((int)param_1 + 0x209) * 4) |
               *(uint *)(&DAT_005095b4 + (uint)*(byte *)((int)param_1 + 0x1ff) * 4);
  if ((char)param_1[0x5e] == '\0') {
    param_2[1] = param_2[1] | 0x8000;
  }
  if ((char)param_1[0x7f] != '\0') {
    param_2[1] = param_2[1] | 0x200;
  }
  if (*(char *)((int)param_1 + 0x1fd) != '\0') {
    param_2[1] = param_2[1] | 4;
  }
  if (*(char *)((int)param_1 + 0x1fe) != '\0') {
    param_2[1] = param_2[1] | 0x2000;
  }
  if ((short)param_1[0x84] != 0) {
    param_2[1] = param_2[1] | 0x400;
  }
  if (((char)param_1[0x7c] != '\0') && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    param_2[1] = param_2[1] | 0x40;
  }
  if ((char)param_1[0x82] != '\0') {
    param_2[1] = param_2[1] | 1;
  }
  param_2[9] = param_2[9] & 0xfffffffcU | 8;
  return;
}


