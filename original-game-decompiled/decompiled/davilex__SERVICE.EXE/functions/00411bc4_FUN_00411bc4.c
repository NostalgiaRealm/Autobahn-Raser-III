
/* ==== FUN_00411bc4 @ 00411bc4 ==== 
 * signature: undefined4 __register FUN_00411bc4(undefined4 * param_1, undefined4 * param_2)
 * body: 00411bc4-00411ca6;00411ccb-00411cd4
 */

undefined4 FUN_00411bc4(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x411bdc;
  uVar1 = FUN_00403164(param_1);
  puStack_20 = (undefined1 *)0x411be5;
  uVar2 = FUN_00403164(param_2);
  if (uVar1 == uVar2) {
    puStack_20 = (undefined1 *)0x411bf4;
    uVar1 = FUN_00412bc8((int)param_1);
    puStack_20 = (undefined1 *)0x411bfd;
    uVar2 = FUN_00412bc8((int)param_2);
    if (uVar1 == uVar2) {
      puStack_20 = (undefined1 *)0x411c11;
      piVar3 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',extraout_ECX);
      pcStack_24 = thunk_FUN_004038d4;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x411c2c;
      puStack_20 = &stack0xfffffffc;
      FUN_00411b6c((int)piVar3,param_1);
      pcStack_2c = (code *)0x411c38;
      piVar4 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',extraout_ECX_00
                                  );
      pcStack_30 = thunk_FUN_004038d4;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      FUN_00411b6c((int)piVar4,param_2);
      iVar5 = FUN_00414530(piVar3);
      iVar6 = FUN_00414530(piVar4);
      if (iVar5 == iVar6) {
        uVar1 = FUN_00414530(piVar3);
        FUN_00408f14((int *)piVar3[1],(int *)piVar4[1],uVar1);
      }
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_00411cae;
      pcStack_30 = (code *)0x411ca6;
      uVar7 = FUN_00403220(piVar4);
      return uVar7;
    }
  }
  return uVar2 & 0xffffff00;
}


