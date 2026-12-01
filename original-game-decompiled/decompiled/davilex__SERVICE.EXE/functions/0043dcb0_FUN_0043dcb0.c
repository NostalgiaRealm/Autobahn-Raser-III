
/* ==== FUN_0043dcb0 @ 0043dcb0 ==== 
 * signature: undefined1 __register FUN_0043dcb0(int * param_1, int * param_2)
 * body: 0043dcb0-0043dd6e;0043dd93-0043dd9c
 */

undefined1 FUN_0043dcb0(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  if (param_2 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x43dcc8;
    iVar2 = FUN_0043d29c(param_1);
    puStack_20 = (undefined1 *)0x43dcd1;
    iVar3 = FUN_0043d29c(param_2);
    if (iVar2 == iVar3) {
      puStack_20 = (undefined1 *)0x43dce5;
      iVar2 = FUN_0043d29c(param_1);
      uVar6 = extraout_ECX;
      if (iVar2 == 0) {
        puStack_20 = (undefined1 *)0x43dcf0;
        iVar2 = FUN_0043d29c(param_2);
        uVar6 = extraout_ECX_00;
        if (iVar2 == 0) {
          return 1;
        }
      }
      puStack_20 = (undefined1 *)0x43dd09;
      piVar4 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',uVar6);
      pcStack_24 = thunk_FUN_004038d4;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x43dd24;
      puStack_20 = &stack0xfffffffc;
      FUN_0043e3bc(param_1,piVar4,extraout_ECX_01);
      pcStack_2c = (code *)0x43dd30;
      piVar5 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',extraout_ECX_02
                                  );
      pcStack_30 = thunk_FUN_004038d4;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      FUN_0043e3bc(param_2,piVar5,extraout_ECX_03);
      FUN_0043dc70(piVar4,piVar5);
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_0043dd76;
      pcStack_30 = (code *)0x43dd6e;
      uVar1 = FUN_00403220(piVar5);
      return uVar1;
    }
  }
  return 0;
}


