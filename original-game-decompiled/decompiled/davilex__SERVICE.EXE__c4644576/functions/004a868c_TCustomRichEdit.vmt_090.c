
/* ==== TCustomRichEdit.vmt_090 @ 004a868c ==== 
 * signature: undefined __register TCustomRichEdit.vmt_090(int * param_1, int * param_2)
 * body: 004a868c-004a86fb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_090(int *param_1,int *param_2)

{
  if (DAT_00525a4c == (HMODULE)0x0) {
    DAT_00525a4c = LoadLibraryA("RICHED32.DLL");
    if (DAT_00525a4c < (HMODULE)0x21) {
      DAT_00525a4c = (HMODULE)0x0;
    }
  }
  TCustomMemo_vmt_090(param_1,param_2);
  FUN_004356a4(param_1,(int)param_2,"RICHEDIT");
  param_2[1] = param_2[1] | *(uint *)(&DAT_005226f0 + (uint)*(byte *)(param_1 + 0x86) * 4) |
               *(uint *)(&DAT_005226f8 + (uint)*(byte *)(param_1 + 0x90) * 4);
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


