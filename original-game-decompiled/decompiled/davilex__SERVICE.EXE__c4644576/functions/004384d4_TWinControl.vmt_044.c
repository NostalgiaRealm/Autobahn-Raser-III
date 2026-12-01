
/* ==== TWinControl.vmt_044 @ 004384d4 ==== 
 * signature: undefined TWinControl.vmt_044(void)
 * body: 004384d4-00438525
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_044(int *param_1,int *param_2)

{
  HWND pHVar1;
  HDC pHVar2;
  int *piVar3;
  HRGN hrgnClip;
  DWORD flags;
  
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    pHVar1 = (HWND)FUN_004386b4(param_1);
    pHVar2 = GetDC(pHVar1);
  }
  else {
    flags = 0x12;
    hrgnClip = (HRGN)0x0;
    pHVar1 = (HWND)FUN_004386b4(param_1);
    pHVar2 = GetDCEx(pHVar1,hrgnClip,flags);
  }
  if (pHVar2 == (HDC)0x0) {
    piVar3 = FUN_0040cf20((int *)&DAT_004108dc,'\x01',(undefined4 *)PTR_PTR_005244e0);
    FUN_00403954(piVar3);
  }
  *param_2 = param_1[0x53];
  return;
}


