
/* ==== TDaviCustomGradient.vmt_0b4 @ 004ff3a4 ==== 
 * signature: undefined TDaviCustomGradient.vmt_0b4(void)
 * body: 004ff3a4-004ff4e3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomGradient_vmt_0b4(int *param_1,undefined4 param_2,undefined4 param_3)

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
  if (param_1[0x184] != 0) {
    (**(code **)(*param_1 + 0x40))(param_1,auStack_20);
    iVar2 = iStack_18;
    iVar1 = (**(code **)(*(int *)piStack_8[0x184] + 0x2c))();
    if (iVar2 == iVar1) {
      (**(code **)(*piStack_8 + 0x40))(piStack_8,auStack_30);
      iVar2 = (**(code **)(*(int *)piStack_8[0x184] + 0x20))();
      param_3 = extraout_ECX;
      if (iStack_24 == iVar2) goto LAB_004ff402;
    }
    FUN_004ff358((int)piStack_8);
    param_3 = extraout_ECX_00;
  }
LAB_004ff402:
  if (piStack_8[0x184] == 0) {
    piVar3 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',param_3);
    piStack_8[0x184] = (int)piVar3;
    (**(code **)(*piStack_8 + 0x40))(piStack_8,auStack_20);
    (**(code **)(*(int *)piStack_8[0x184] + 0x40))((int *)piStack_8[0x184],iStack_18);
    (**(code **)(*piStack_8 + 0x40))(piStack_8,auStack_20);
    (**(code **)(*(int *)piStack_8[0x184] + 0x34))((int *)piStack_8[0x184],uStack_14);
    bForceBkgd = 0;
    hPal = (HPALETTE)FUN_004fee50(piStack_8);
    piVar3 = (int *)FUN_00421544((int *)piStack_8[0x184]);
    pHVar4 = (HDC)FUN_0041d0fc(piVar3);
    SelectPalette(pHVar4,hPal,bForceBkgd);
    piVar3 = (int *)FUN_00421544((int *)piStack_8[0x184]);
    pHVar4 = (HDC)FUN_0041d0fc(piVar3);
    RealizePalette(pHVar4);
    (**(code **)(*piStack_8 + 0xb8))();
    (**(code **)(*piStack_8 + 0xbc))(piStack_8,&uStack_c,&uStack_10);
    (**(code **)(*piStack_8 + 0xc0))(piStack_8,uStack_c,uStack_10);
  }
  (**(code **)(*piStack_8 + 0xc4))();
  (**(code **)(*piStack_8 + 200))();
  return;
}


