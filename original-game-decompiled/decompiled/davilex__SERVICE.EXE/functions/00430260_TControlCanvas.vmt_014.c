
/* ==== TControlCanvas.vmt_014 @ 00430260 ==== 
 * signature: undefined __register TControlCanvas.vmt_014(int * param_1)
 * body: 00430260-004302e4;004302ec-00430305
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlCanvas_vmt_014(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0x15] == 0) {
    puStack_10 = (undefined1 *)0x430279;
    TCanvas_vmt_014();
  }
  else {
    if (param_1[0x16] == 0) {
      puStack_10 = (undefined1 *)0x430291;
      puVar1 = (undefined4 *)FUN_00412384(DAT_0050b76c);
      pcStack_14 = thunk_FUN_004038d4;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      puStack_10 = &stack0xfffffffc;
      if (3 < (int)puVar1[2]) {
        puStack_10 = &stack0xfffffffc;
        FUN_004300cc();
      }
      iVar2 = (**(code **)(*(int *)param_1[0x15] + 0x48))((int *)param_1[0x15],param_1 + 0x17);
      param_1[0x16] = iVar2;
      FUN_00411d24(puVar1,param_1);
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x4302ec;
      pcStack_14 = (code *)0x4302e4;
      FUN_004123e8(DAT_0050b76c);
      return;
    }
    puStack_10 = (undefined1 *)0x4302fa;
    FUN_0041cb04(param_1,param_1[0x16]);
    puStack_10 = (undefined1 *)0x430302;
    FUN_00430354((int)param_1);
  }
  return;
}


