
/* ==== FUN_004b3aac @ 004b3aac ==== 
 * signature: undefined __register FUN_004b3aac(int * param_1)
 * body: 004b3aac-004b3b21
 */

void FUN_004b3aac(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  local_8 = param_1;
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    puStack_c = (undefined1 *)0x4b3ac8;
    FUN_004b1a44((int)param_1,0xdeb1);
  }
  *(undefined1 *)((int)local_8 + 0x32) = 1;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_c = &stack0xfffffffc;
  FUN_004b2318(local_8,local_8[0x97]);
  FUN_004b214c(local_8,(undefined4 *)0x0);
  FUN_004b214c(local_8,(undefined4 *)&DAT_004b3b34);
  FUN_004b3508(local_8);
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)((int)local_8 + 0x32) = 0;
  return;
}


