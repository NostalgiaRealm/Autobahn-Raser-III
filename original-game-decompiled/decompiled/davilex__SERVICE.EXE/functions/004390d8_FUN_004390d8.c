
/* ==== FUN_004390d8 @ 004390d8 ==== 
 * signature: undefined __register FUN_004390d8(int param_1, int * param_2)
 * body: 004390d8-00439149
 */

void FUN_004390d8(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403e30(param_2);
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == 0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a788,(int *)&local_8);
      piVar1 = FUN_0040c920((int *)&DAT_0040833c,'\x01',local_8);
      FUN_0040390c(piVar1);
    }
    FUN_00403ec8(param_2,*(int *)(*(int *)(param_1 + 4) + 8));
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00439151;
  pcStack_1c = (code *)0x439149;
  FUN_00403e30((int *)&local_8);
  return;
}


