
/* ==== FUN_0048df88 @ 0048df88 ==== 
 * signature: undefined __register FUN_0048df88(int param_1)
 * body: 0048df88-0048dfd3
 */

void FUN_0048df88(int param_1)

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
  if (*(char *)(param_1 + 0x1b2) == '\0') {
    FUN_004065fc((undefined4 *)PTR_PTR_00524328,(int *)&local_8);
    FUN_004681ec(local_8,param_1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0048dfdb;
  pcStack_14 = (code *)0x48dfd3;
  FUN_00403ed8((int *)&local_8);
  return;
}


