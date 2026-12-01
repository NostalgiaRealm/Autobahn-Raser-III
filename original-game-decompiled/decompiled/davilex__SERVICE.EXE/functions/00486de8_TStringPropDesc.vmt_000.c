
/* ==== TStringPropDesc.vmt_000 @ 00486de8 ==== 
 * signature: undefined TStringPropDesc.vmt_000(void)
 * body: 00486de8-00486f18
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringPropDesc_vmt_000(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_FS_OFFSET;
  undefined4 **ppuVar6;
  char *pcVar7;
  int *piVar8;
  byte *pbStack_2c;
  undefined4 *puStack_28;
  undefined1 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_18 = (undefined4 *)0x0;
  pbStack_2c = (byte *)0x0;
  puStack_14 = (undefined4 *)0x0;
  piVar8 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xfffffec8;
  piStack_c = param_2;
  piStack_8 = param_1;
  cVar2 = (**(code **)(*param_2 + 0x50))();
  if (cVar2 == '\0') {
    piStack_10 = (int *)FUN_004033b0(piStack_c,(int)&PTR_TAppObjBase_vmt_000_004869f8);
    if (0 < piStack_8[0xc]) {
      (**(code **)(*piStack_10 + 0x6c))(piStack_10,&puStack_18);
      iVar3 = FUN_004040ac((int)puStack_18);
      if (piStack_8[0xc] < iVar3) {
        ppuVar6 = &puStack_14;
        iVar3 = FUN_0048e788((int)piStack_c);
        FUN_00408fbc(*(undefined **)(iVar3 + 0x24),(int *)&puStack_18);
        puStack_28 = puStack_18;
        uStack_24 = 0xb;
        iStack_20 = piStack_8[0xc];
        uStack_1c = 0;
        FUN_00406310((undefined4 *)0x486aec,(int *)&pbStack_2c);
        FUN_0040a2bc(pbStack_2c,&puStack_28,1,(int *)ppuVar6);
        puVar1 = puStack_14;
        pcVar7 = "DoValidate";
        piVar4 = (int *)FUN_0048da78((int)piStack_c);
        piVar8 = piStack_c;
        FUN_00403168(*piStack_8,&stack0xfffffed4);
        FUN_00404050((int *)&puStack_18,&stack0xfffffed4);
        uVar5 = FUN_00489c2c((int *)FUN_00486ad8,'\x01',puStack_18,(int)piVar8,piVar4,puVar1,
                             (int)puVar1,(undefined4 *)pcVar7);
        FUN_0040390c(uVar5);
      }
    }
  }
  *in_FS_OFFSET = (int)piVar8;
  FUN_00403e30((int *)&pbStack_2c);
  FUN_00403e54((int *)&puStack_18,2);
  return;
}


