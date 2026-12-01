
/* ==== FUN_0048a174 @ 0048a174 ==== 
 * signature: undefined __register FUN_0048a174(int param_1)
 * body: 0048a174-0048a1c5
 */

void FUN_0048a174(int param_1)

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
  if ((*(int *)(param_1 + 0x88) == 0) && (*(char *)(param_1 + 0x62) == '\0')) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524128,(int *)&local_8);
    FUN_004681ec(local_8,param_1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0048a1cd;
  pcStack_14 = (code *)0x48a1c5;
  FUN_00403ed8((int *)&local_8);
  return;
}


