
/* ==== FUN_004122c0 @ 004122c0 ==== 
 * signature: undefined4 __register FUN_004122c0(undefined4 * param_1, undefined4 * param_2)
 * body: 004122c0-004123a2;004123c7-004123d0
 */

undefined4 FUN_004122c0(undefined4 *param_1,undefined4 *param_2)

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
  
  puStack_20 = (undefined1 *)0x4122d8;
  uVar1 = FUN_00403104(param_1);
  puStack_20 = (undefined1 *)0x4122e1;
  uVar2 = FUN_00403104(param_2);
  if (uVar1 == uVar2) {
    puStack_20 = (undefined1 *)0x4122f0;
    uVar1 = FUN_00413138((int)param_1);
    puStack_20 = (undefined1 *)0x4122f9;
    uVar2 = FUN_00413138((int)param_2);
    if (uVar1 == uVar2) {
      puStack_20 = (undefined1 *)0x41230d;
      piVar3 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',extraout_ECX);
      pcStack_24 = thunk_FUN_0040391c;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x412328;
      puStack_20 = &stack0xfffffffc;
      FUN_00412268((int)piVar3,(int)param_1);
      pcStack_2c = (code *)0x412334;
      piVar4 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',extraout_ECX_00
                                  );
      pcStack_30 = thunk_FUN_0040391c;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      FUN_00412268((int)piVar4,(int)param_2);
      iVar5 = FUN_004148f8(piVar3);
      iVar6 = FUN_004148f8(piVar4);
      if (iVar5 == iVar6) {
        uVar1 = FUN_004148f8(piVar3);
        FUN_004092d4((int *)piVar3[1],(int *)piVar4[1],uVar1);
      }
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_004123aa;
      pcStack_30 = (code *)0x4123a2;
      uVar7 = FUN_004031bc(piVar4);
      return uVar7;
    }
  }
  return uVar2 & 0xffffff00;
}


