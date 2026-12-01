
/* ==== TCustomRichEdit.vmt_094 @ 0049fe34 ==== 
 * signature: undefined TCustomRichEdit.vmt_094(void)
 * body: 0049fe34-0049feb6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_094(int *param_1,int *param_2)

{
  UINT uMode;
  HMODULE pHVar1;
  
  uMode = SetErrorMode(0x8000);
  pHVar1 = LoadLibraryA("RICHED32.DLL");
  param_1[0x84] = (int)pHVar1;
  if ((param_1[0x84] != 0) && ((uint)param_1[0x84] < 0x20)) {
    param_1[0x84] = 0;
  }
  SetErrorMode(uMode);
  TCustomMemo_vmt_094(param_1,param_2);
  FUN_00434440(param_1,(int)param_2,"RICHEDIT");
  param_2[1] = param_2[1] | *(uint *)(&DAT_005095d0 + (uint)*(byte *)(param_1 + 0x85) * 4) |
               *(uint *)(&DAT_005095d8 + (uint)*(byte *)(param_1 + 0x8f) * 4);
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


