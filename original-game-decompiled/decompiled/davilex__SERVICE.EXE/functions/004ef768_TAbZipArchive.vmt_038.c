
/* ==== TAbZipArchive.vmt_038 @ 004ef768 ==== 
 * signature: undefined TAbZipArchive.vmt_038(void)
 * body: 004ef768-004ef7e4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_038(int param_1,undefined1 *param_2)

{
  CHAR aCStack_158 [248];
  CHAR aCStack_60 [4];
  CHAR aCStack_5c [88];
  
  *param_2 = 0;
  if (*(short *)(param_1 + 0xaa) == 0) {
    FUN_0046cbd4(*(int *)PTR_DAT_0050a954,0xc,aCStack_158,0xff);
    FUN_0046cbd4(*(int *)PTR_DAT_0050a954,0xb,aCStack_5c,0x50);
    MessageBoxA((HWND)0x0,&stack0xfffffea0,aCStack_60,0x2000);
  }
  else {
    (**(code **)(param_1 + 0xa8))(*(undefined4 *)(param_1 + 0xac),param_1,param_2);
  }
  return;
}


