
/* ==== FUN_004ca41c @ 004ca41c ==== 
 * signature: undefined __register FUN_004ca41c(int param_1)
 * body: 004ca41c-004ca481
 */

void FUN_004ca41c(int param_1)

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
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  FUN_004ca28c(param_1);
  FUN_004097b8(0xdea9,&local_c);
  FUN_004ca17c(local_8,local_8,&local_c);
  piVar1 = FUN_004c8110((int *)&DAT_004c80a4,'\x01',extraout_ECX);
  FUN_00403954(piVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004ca489;
  pcStack_14 = (code *)0x4ca481;
  FUN_00403ed8(&local_c);
  return;
}


