
/* ==== TWinControl.vmt_048 @ 00437010 ==== 
 * signature: undefined __register TWinControl.vmt_048(int * param_1, int * param_2)
 * body: 00437010-00437096
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_048(int *param_1,int *param_2)

{
  HWND pHVar1;
  HDC pHVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  HRGN hrgnClip;
  DWORD flags;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    pHVar1 = (HWND)FUN_0043726c(param_1);
    pHVar2 = GetDC(pHVar1);
  }
  else {
    flags = 0x12;
    hrgnClip = (HRGN)0x0;
    pcStack_18 = (code *)&stack0xfffffffc;
    pHVar1 = (HWND)FUN_0043726c(param_1);
    pHVar2 = GetDCEx(pHVar1,hrgnClip,flags);
  }
  if (pHVar2 == (HDC)0x0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a850,(int *)&local_8);
    piVar3 = FUN_0040c920((int *)&DAT_004102d0,'\x01',local_8);
    FUN_0040390c(piVar3);
  }
  *param_2 = param_1[0x50];
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043709e;
  pcStack_1c = (code *)0x437096;
  FUN_00403e30((int *)&local_8);
  return;
}


