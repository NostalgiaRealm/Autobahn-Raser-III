
/* ==== FUN_004844f4 @ 004844f4 ==== 
 * signature: undefined __register FUN_004844f4(int param_1)
 * body: 004844f4-00484550
 */

void FUN_004844f4(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x484511;
  piVar1 = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_004842dc,'\x01',
                                      *(undefined4 *)PTR_DAT_00524514);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar1[0xbc] = param_1;
  pcStack_14 = (code *)&stack0xfffffffc;
  (**(code **)(*piVar1 + 0xd8))();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00484558;
  pcStack_18 = (code *)0x484550;
  FUN_004031bc(piVar1);
  return;
}


