
/* ==== TDaviCustomGradient.vmt_0c4 @ 004ffa24 ==== 
 * signature: undefined TDaviCustomGradient.vmt_0c4(void)
 * body: 004ffa24-004ffaa0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomGradient_vmt_0c4(int *param_1)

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
  hPal = (HPALETTE)FUN_004fee50(param_1);
  pHVar1 = (HDC)FUN_0041d0fc((int *)piStack_8[0x7c]);
  SelectPalette(pHVar1,hPal,bForceBkgd);
  pHVar1 = (HDC)FUN_0041d0fc((int *)piStack_8[0x7c]);
  RealizePalette(pHVar1);
  (**(code **)(*piStack_8 + 0x40))(piStack_8,aiStack_18);
  piVar4 = aiStack_18;
  (**(code **)(*piStack_8 + 0x40))(piStack_8,aiStack_28);
  piVar3 = aiStack_28;
  piVar2 = (int *)FUN_00421544((int *)piStack_8[0x184]);
  FUN_0041ca44((int *)piStack_8[0x7c],piVar3,piVar2,piVar4);
  return;
}


