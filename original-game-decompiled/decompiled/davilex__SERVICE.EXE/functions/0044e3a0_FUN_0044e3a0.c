
/* ==== FUN_0044e3a0 @ 0044e3a0 ==== 
 * signature: undefined __register FUN_0044e3a0(int * param_1, uint * param_2)
 * body: 0044e3a0-0044e424;0044e42c-0044e430
 */

void FUN_0044e3a0(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x44e3b4;
  FUN_004041bc((uint *)param_1[0xf],param_2);
  if (!(bool)in_ZF) {
    puStack_14 = (undefined1 *)0x44e3c0;
    FUN_00403e84(param_1 + 0xf,param_2);
    if (*(short *)((int)param_1 + 0xe2) == 0) {
      puStack_14 = (undefined1 *)0x44e3e8;
      piVar1 = THintAction_vmt_02c((int *)&PTR_TCustomAction_vmt_000_0042c7f4,'\x01',param_1);
      puStack_14 = (undefined1 *)0x44e3f5;
      THintAction_set_Hint(piVar1,param_2);
      pcStack_18 = thunk_FUN_004038d4;
      uStack_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1c;
      puStack_14 = &stack0xfffffffc;
      FUN_004033fc(piVar1,extraout_EDX,extraout_ECX);
      *in_FS_OFFSET = uStack_1c;
      puStack_14 = (undefined1 *)0x44e42c;
      pcStack_18 = (code *)0x44e424;
      FUN_00403220(piVar1);
      return;
    }
    puStack_14 = (undefined1 *)0x44e3d8;
    (*(code *)param_1[0x38])(param_1[0x39],param_1);
  }
  return;
}


