
/* ==== TAbZipArchive.vmt_058 @ 005095e0 ==== 
 * signature: undefined TAbZipArchive.vmt_058(void)
 * body: 005095e0-00509664
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_058(int param_1,undefined1 *param_2)

{
  int iVar1;
  CHAR aCStack_158 [248];
  CHAR aCStack_60 [4];
  CHAR aCStack_5c [88];
  
  *param_2 = 0;
  if (*(short *)(param_1 + 0xea) == 0) {
    FUN_00501cc8(*(int *)PTR_DAT_005245e4,0xc,aCStack_158,0xff);
    FUN_00501cc8(*(int *)PTR_DAT_005245e4,0xb,aCStack_5c,0x50);
    iVar1 = MessageBoxA((HWND)0x0,&stack0xfffffea0,aCStack_60,0x2001);
    *param_2 = iVar1 == 2;
  }
  else {
    (**(code **)(param_1 + 0xe8))(*(undefined4 *)(param_1 + 0xec),param_1,param_2);
  }
  return;
}


