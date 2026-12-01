
/* ==== FUN_0046fd7c @ 0046fd7c ==== 
 * signature: undefined FUN_0046fd7c(void)
 * body: 0046fd7c-0046ff6e
 */

void FUN_0046fd7c(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_834;
  code *pcStack_830;
  code *pcStack_82c;
  undefined4 *puStack_81c;
  double adStack_817 [256];
  char cStack_17;
  ushort uStack_16;
  undefined4 *puStack_14;
  int iStack_10;
  uint uStack_c;
  int *piStack_8;
  
  pcStack_82c = (code *)&stack0xfffffffc;
  puStack_81c = (undefined4 *)0x0;
  puStack_14 = (undefined4 *)0x0;
  pcStack_830 = thunk_FUN_0040391c;
  uStack_834 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_834;
  piStack_8 = param_1;
  FUN_00413094(param_1);
  FUN_00414930(param_2,&uStack_16,2);
  if (2 < uStack_16) {
    FUN_004065fc((undefined4 *)PTR_PTR_005246a4,(int *)&puStack_81c);
    FUN_004681ec(puStack_81c,0);
  }
  iStack_10 = 0;
  if (uStack_16 == 2) {
    FUN_00414930(param_2,&iStack_10,4);
  }
  else {
    FUN_00414930(param_2,&iStack_10,2);
  }
  iVar4 = iStack_10;
  if (-1 < iStack_10 + -1) {
    do {
      iVar2 = FUN_00412fdc((int)piStack_8);
      uStack_c = 0;
      if (uStack_16 == 2) {
        FUN_00414930(param_2,&uStack_c,4);
      }
      else {
        FUN_00414930(param_2,&uStack_c,1);
      }
      FUN_004044a8((int *)&puStack_14,uStack_c);
      puVar3 = FUN_00404338((undefined *)puStack_14);
      FUN_00414930(param_2,puVar3,uStack_c);
      FUN_00403f2c((int *)(iVar2 + 0x2c),puStack_14);
      FUN_00414930(param_2,iVar2 + 0x32,1);
      FUN_00414930(param_2,iVar2 + 0x30,1);
      cVar1 = TParam_get_DataType(iVar2);
      if (cVar1 != '\0') {
        uStack_c = 0;
        if (uStack_16 == 2) {
          FUN_00414930(param_2,&uStack_c,4);
        }
        else {
          FUN_00414930(param_2,&uStack_c,2);
        }
        FUN_00414930(param_2,adStack_817,uStack_c);
        cVar1 = TParam_get_DataType(iVar2);
        if (((cVar1 == '\x0f') || ((byte)(cVar1 - 0x11U) < 5)) || ((byte)(cVar1 - 0x1eU) < 2)) {
          FUN_004708e4(iVar2,(undefined4 *)adStack_817,uStack_c);
        }
        else {
          FUN_0047094c(iVar2,adStack_817);
        }
      }
      FUN_00414930(param_2,&cStack_17,1);
      if (cStack_17 != '\0') {
        FUN_00404dc8((VARIANT *)(iVar2 + 0x18),(VARIANTARG *)PTR_DAT_0052419c);
      }
      FUN_00414930(param_2,iVar2 + 0x31,1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_834;
  pcStack_82c = FUN_0046ff76;
  pcStack_830 = (code *)0x46ff66;
  FUN_00403ed8((int *)&puStack_81c);
  pcStack_830 = (code *)0x46ff6e;
  FUN_00403ed8((int *)&puStack_14);
  return;
}


