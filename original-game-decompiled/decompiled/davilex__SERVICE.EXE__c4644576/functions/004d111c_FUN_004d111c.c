
/* ==== FUN_004d111c @ 004d111c ==== 
 * signature: undefined __register FUN_004d111c(int param_1)
 * body: 004d111c-004d11c9
 */

void FUN_004d111c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_1;
  if (*(int *)PTR_DAT_00524708 == 2) {
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403ed8((int *)(param_1 + 0x60));
    FUN_00403ed8((int *)(local_8 + 100));
    FUN_00403ed8((int *)(local_8 + 0x68));
  }
  else {
    FUN_004d10a4(0,&local_c);
    FUN_00403f2c((int *)(local_8 + 0x60),local_c);
    FUN_004d10a4(1,&local_10);
    FUN_00403f2c((int *)(local_8 + 100),local_10);
    FUN_004d10a4(2,&local_14);
    FUN_00403f2c((int *)(local_8 + 0x68),local_14);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004d11d1;
  pcStack_1c = (code *)0x4d11c9;
  FUN_00403efc((int *)&local_14,3);
  return;
}


