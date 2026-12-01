
/* ==== TDaviCustomGradient.vmt_0b8 @ 004e7618 ==== 
 * signature: undefined TDaviCustomGradient.vmt_0b8(void)
 * body: 004e7618-004e7757
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomGradient_vmt_0b8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  HPALETTE hPal;
  HDC pHVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  BOOL bForceBkgd;
  undefined1 auStack_30 [12];
  int iStack_24;
  undefined1 auStack_20 [8];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  if (param_1[0x182] != 0) {
    (**(code **)(*param_1 + 0x44))(param_1,auStack_20);
    iVar2 = iStack_18;
    iVar1 = (**(code **)(*(int *)piStack_8[0x182] + 0x2c))();
    if (iVar2 == iVar1) {
      (**(code **)(*piStack_8 + 0x44))(piStack_8,auStack_30);
      iVar2 = (**(code **)(*(int *)piStack_8[0x182] + 0x20))();
      param_3 = extraout_ECX;
      if (iStack_24 == iVar2) goto LAB_004e7676;
    }
    FUN_004e75cc((int)piStack_8);
    param_3 = extraout_ECX_00;
  }
LAB_004e7676:
  if (piStack_8[0x182] == 0) {
    piVar3 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',param_3);
    piStack_8[0x182] = (int)piVar3;
    (**(code **)(*piStack_8 + 0x44))(piStack_8,auStack_20);
    (**(code **)(*(int *)piStack_8[0x182] + 0x40))((int *)piStack_8[0x182],iStack_18);
    (**(code **)(*piStack_8 + 0x44))(piStack_8,auStack_20);
    (**(code **)(*(int *)piStack_8[0x182] + 0x34))((int *)piStack_8[0x182],uStack_14);
    bForceBkgd = 0;
    hPal = (HPALETTE)FUN_004e70c4(piStack_8);
    piVar3 = (int *)FUN_00421390((int *)piStack_8[0x182]);
    pHVar4 = (HDC)FUN_0041ca84(piVar3);
    SelectPalette(pHVar4,hPal,bForceBkgd);
    piVar3 = (int *)FUN_00421390((int *)piStack_8[0x182]);
    pHVar4 = (HDC)FUN_0041ca84(piVar3);
    RealizePalette(pHVar4);
    (**(code **)(*piStack_8 + 0xbc))();
    (**(code **)(*piStack_8 + 0xc0))(piStack_8,&uStack_c,&uStack_10);
    (**(code **)(*piStack_8 + 0xc4))(piStack_8,uStack_c,uStack_10);
  }
  (**(code **)(*piStack_8 + 200))();
  (**(code **)(*piStack_8 + 0xcc))();
  return;
}


