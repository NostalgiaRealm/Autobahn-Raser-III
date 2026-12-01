
/* ==== FUN_004b5830 @ 004b5830 ==== 
 * signature: undefined __register FUN_004b5830(int param_1)
 * body: 004b5830-004b58da
 */

void FUN_004b5830(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  if (*(int *)PTR_DAT_0050aa78 == 2) {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_00403e30((int *)(param_1 + 0x5c));
    FUN_00403e30((int *)(local_8 + 0x60));
    FUN_00403e30((int *)(local_8 + 100));
  }
  else {
    FUN_004b57b8(0,(int *)&local_c);
    FUN_00403e84((int *)(local_8 + 0x5c),local_c);
    FUN_004b57b8(1,(int *)&local_c);
    FUN_00403e84((int *)(local_8 + 0x60),local_c);
    FUN_004b57b8(2,(int *)&local_c);
    FUN_00403e84((int *)(local_8 + 100),local_c);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004b58e2;
  pcStack_14 = (code *)0x4b58da;
  FUN_00403e30((int *)&local_c);
  return;
}


