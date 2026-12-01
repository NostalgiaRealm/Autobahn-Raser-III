
/* ==== TAbZipArchive.vmt_060 @ 00509788 ==== 
 * signature: undefined TAbZipArchive.vmt_060(void)
 * body: 00509788-00509810
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_060(int param_1,undefined1 *param_2)

{
  int iVar1;
  CHAR aCStack_158 [248];
  CHAR aCStack_60 [4];
  CHAR aCStack_5c [88];
  
  *param_2 = 0;
  *(undefined1 *)(param_1 + 0x3c) = 1;
  if (*(short *)(param_1 + 0xfa) == 0) {
    FUN_00501cc8(*(int *)PTR_DAT_005245e4,0x11,aCStack_158,0xff);
    FUN_00501cc8(*(int *)PTR_DAT_005245e4,0xb,aCStack_5c,0x50);
    iVar1 = MessageBoxA((HWND)0x0,&stack0xfffffea0,aCStack_60,0x2001);
    *param_2 = iVar1 == 2;
  }
  else {
    (**(code **)(param_1 + 0xf8))(*(undefined4 *)(param_1 + 0xfc),param_1,param_2);
  }
  return;
}


