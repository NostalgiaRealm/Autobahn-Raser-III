
/* ==== FUN_00506774 @ 00506774 ==== 
 * signature: undefined __register FUN_00506774(int param_1, undefined1 param_2)
 * body: 00506774-005067d6;005067f2-005067f6
 */

void FUN_00506774(int param_1,undefined1 param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  *(undefined1 *)(param_1 + 0x2c) = param_2;
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    puStack_14 = (undefined1 *)0x50678b;
    FUN_004031bc(*(int **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if ((*(char *)(param_1 + 0x2c) != '\0') && (*(int *)(param_1 + 0x28) != 0)) {
    pcStack_18 = thunk_FUN_00403668;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    piVar1 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',
                          *(undefined **)(param_1 + 0x28),0xffff);
    *(int **)(param_1 + 0x30) = piVar1;
    FUN_00505fcc(param_1,*(undefined4 *)(param_1 + 4));
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


