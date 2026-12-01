
/* ==== FUN_0048a110 @ 0048a110 ==== 
 * signature: undefined __register FUN_0048a110(int * param_1)
 * body: 0048a110-0048a167
 */

void FUN_0048a110(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (param_1[0x1c] != 0) {
    if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
      FUN_004065fc((undefined4 *)PTR_PTR_005242e8,(int *)&local_8);
      FUN_004681ec(local_8,(int)param_1);
    }
    else {
      pcStack_10 = (code *)&stack0xfffffffc;
      FUN_004685ec(param_1);
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0048a16f;
  pcStack_14 = (code *)0x48a167;
  FUN_00403ed8((int *)&local_8);
  return;
}


