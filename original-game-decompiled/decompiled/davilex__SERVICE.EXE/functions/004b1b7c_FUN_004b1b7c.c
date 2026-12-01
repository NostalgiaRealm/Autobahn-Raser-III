
/* ==== FUN_004b1b7c @ 004b1b7c ==== 
 * signature: undefined __register FUN_004b1b7c(int param_1)
 * body: 004b1b7c-004b1be1
 */

void FUN_004b1b7c(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  FUN_004b19ec(param_1);
  FUN_004093d4(0xdea9,&local_c);
  FUN_004b18dc(local_8,local_8,&local_c);
  piVar1 = FUN_004af86c((int *)&DAT_004af800,'\x01',extraout_ECX);
  FUN_0040390c(piVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004b1be9;
  pcStack_14 = (code *)0x4b1be1;
  FUN_00403e30(&local_c);
  return;
}


