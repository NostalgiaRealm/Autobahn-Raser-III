
/* ==== TDaviCustomGradient.vmt_0c8 @ 004e7c98 ==== 
 * signature: undefined TDaviCustomGradient.vmt_0c8(void)
 * body: 004e7c98-004e7d14
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomGradient_vmt_0c8(int *param_1)

{
  HPALETTE hPal;
  HDC pHVar1;
  int *piVar2;
  int *piVar3;
  BOOL bForceBkgd;
  int *piVar4;
  int aiStack_28 [4];
  int aiStack_18 [4];
  int *piStack_8;
  
  bForceBkgd = -1;
  piStack_8 = param_1;
  hPal = (HPALETTE)FUN_004e70c4(param_1);
  pHVar1 = (HDC)FUN_0041ca84((int *)piStack_8[0x7b]);
  SelectPalette(pHVar1,hPal,bForceBkgd);
  pHVar1 = (HDC)FUN_0041ca84((int *)piStack_8[0x7b]);
  RealizePalette(pHVar1);
  (**(code **)(*piStack_8 + 0x44))(piStack_8,aiStack_18);
  piVar4 = aiStack_18;
  (**(code **)(*piStack_8 + 0x44))(piStack_8,aiStack_28);
  piVar3 = aiStack_28;
  piVar2 = (int *)FUN_00421390((int *)piStack_8[0x182]);
  FUN_0041c3cc((int *)piStack_8[0x7b],piVar3,piVar2,piVar4);
  return;
}


