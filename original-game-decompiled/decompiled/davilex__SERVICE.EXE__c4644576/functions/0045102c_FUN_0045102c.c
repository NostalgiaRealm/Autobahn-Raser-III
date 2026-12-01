
/* ==== FUN_0045102c @ 0045102c ==== 
 * signature: undefined __register FUN_0045102c(int * param_1, uint * param_2)
 * body: 0045102c-004510b0;004510b8-004510bc
 */

void FUN_0045102c(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x451040;
  FUN_00404284((uint *)param_1[0x11],param_2);
  if (!(bool)in_ZF) {
    puStack_14 = (undefined1 *)0x45104c;
    FUN_00403f2c(param_1 + 0x11,param_2);
    if (*(short *)((int)param_1 + 0xd2) == 0) {
      puStack_14 = (undefined1 *)0x451074;
      piVar1 = THintAction_vmt_02c((int *)&PTR_TCustomAction_vmt_000_0042d754,'\x01',param_1);
      puStack_14 = (undefined1 *)0x451081;
      THintAction_set_Hint(piVar1,param_2);
      pcStack_18 = thunk_FUN_0040391c;
      uStack_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1c;
      puStack_14 = &stack0xfffffffc;
      FUN_00403398(piVar1,extraout_EDX,extraout_ECX);
      *in_FS_OFFSET = uStack_1c;
      puStack_14 = (undefined1 *)0x4510b8;
      pcStack_18 = (code *)0x4510b0;
      FUN_004031bc(piVar1);
      return;
    }
    puStack_14 = (undefined1 *)0x451064;
    (*(code *)param_1[0x34])(param_1[0x35],param_1);
  }
  return;
}


