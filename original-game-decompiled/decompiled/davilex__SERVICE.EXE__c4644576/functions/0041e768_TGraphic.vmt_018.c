
/* ==== TGraphic.vmt_018 @ 0041e768 ==== 
 * signature: undefined TGraphic.vmt_018(void)
 * body: 0041e768-0041e87b;0041e8a0-0041e8a9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TGraphic_vmt_018(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  if (param_2 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x41e780;
    iVar4 = FUN_00403104(param_1);
    puStack_20 = (undefined1 *)0x41e789;
    iVar5 = FUN_00403104(param_2);
    if (iVar4 == iVar5) {
      bVar1 = true;
      goto LAB_0041e793;
    }
  }
  bVar1 = false;
LAB_0041e793:
  puStack_20 = (undefined1 *)0x41e79d;
  cVar2 = (**(code **)(*param_1 + 0x1c))();
  if (cVar2 == '\0') {
    puStack_20 = (undefined1 *)0x41e7a8;
    cVar2 = (**(code **)(*param_2 + 0x1c))();
    if (cVar2 == '\0') {
      if (!bVar1) {
        return 0;
      }
      puStack_20 = (undefined1 *)0x41e7e6;
      piVar6 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',extraout_ECX);
      pcStack_24 = thunk_FUN_0040391c;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x41e801;
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*param_1 + 0x44))(param_1,piVar6);
      pcStack_2c = (code *)0x41e80d;
      piVar7 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',extraout_ECX_00
                                  );
      pcStack_30 = thunk_FUN_0040391c;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      (**(code **)(*param_2 + 0x44))(param_2,piVar7);
      iVar4 = FUN_004148f8(piVar6);
      iVar5 = FUN_004148f8(piVar7);
      if (iVar4 == iVar5) {
        uVar8 = FUN_004148f8(piVar6);
        FUN_004092d4((int *)piVar6[1],(int *)piVar7[1],uVar8);
      }
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_0041e883;
      pcStack_30 = (code *)0x41e87b;
      uVar3 = FUN_004031bc(piVar7);
      return uVar3;
    }
  }
  puStack_20 = (undefined1 *)0x41e7b3;
  cVar2 = (**(code **)(*param_1 + 0x1c))();
  if (cVar2 != '\0') {
    puStack_20 = (undefined1 *)0x41e7be;
    cVar2 = (**(code **)(*param_2 + 0x1c))();
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}


