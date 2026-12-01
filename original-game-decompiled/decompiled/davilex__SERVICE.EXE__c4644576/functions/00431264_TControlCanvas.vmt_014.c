
/* ==== TControlCanvas.vmt_014 @ 00431264 ==== 
 * signature: undefined __register TControlCanvas.vmt_014(int * param_1)
 * body: 00431264-004312e8;004312f0-00431309
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlCanvas_vmt_014(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0x16] == 0) {
    puStack_10 = (undefined1 *)0x43127d;
    TCanvas_vmt_014();
  }
  else {
    if (param_1[0x17] == 0) {
      puStack_10 = (undefined1 *)0x431295;
      piVar1 = (int *)FUN_00412980(DAT_0052578c);
      pcStack_14 = thunk_FUN_0040391c;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      puStack_10 = &stack0xfffffffc;
      if (3 < piVar1[2]) {
        puStack_10 = &stack0xfffffffc;
        FUN_004310d0();
      }
      iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x44))((int *)param_1[0x16],param_1 + 0x18);
      param_1[0x17] = iVar2;
      FUN_00412414(piVar1,(int)param_1);
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x4312f0;
      pcStack_14 = (code *)0x4312e8;
      FUN_004129e4(DAT_0052578c);
      return;
    }
    puStack_10 = (undefined1 *)0x4312fe;
    FUN_0041d17c(param_1,param_1[0x17]);
    puStack_10 = (undefined1 *)0x431306;
    FUN_00431358((int)param_1);
  }
  return;
}


