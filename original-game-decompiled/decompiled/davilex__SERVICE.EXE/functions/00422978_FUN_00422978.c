
/* ==== FUN_00422978 @ 00422978 ==== 
 * signature: undefined __register FUN_00422978(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00422978-004229b7;004229cf-004229ea
 */

void FUN_00422978(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0x422991;
  iVar1 = FUN_004031f0((int *)&PTR_TIconImage_vmt_000_0041a94c,'\x01',param_3);
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *in_FS_OFFSET = uStack_20;
  uStack_18 = 0x4229d7;
  FUN_004203ec(iVar1);
  uStack_18 = 0x4229df;
  FUN_004203f0(*(int **)(param_1 + 0x18));
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}


