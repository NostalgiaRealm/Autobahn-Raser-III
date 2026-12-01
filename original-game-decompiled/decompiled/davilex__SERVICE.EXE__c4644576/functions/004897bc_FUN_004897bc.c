
/* ==== FUN_004897bc @ 004897bc ==== 
 * signature: undefined4 __register FUN_004897bc(int param_1, int param_2)
 * body: 004897bc-004897f5;0048980f-00489816
 */

undefined4 FUN_004897bc(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00409fe8((char *)(param_2 + 6));
  piVar1 = *(int **)(param_1 + 0x34);
  (**(code **)(*piVar1 + 0x10))();
  *in_FS_OFFSET = piVar1;
  return 0;
}


