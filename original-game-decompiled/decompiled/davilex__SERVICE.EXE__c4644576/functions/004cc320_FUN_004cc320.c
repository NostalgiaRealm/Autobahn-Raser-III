
/* ==== FUN_004cc320 @ 004cc320 ==== 
 * signature: undefined __register FUN_004cc320(int * param_1)
 * body: 004cc320-004cc395
 */

void FUN_004cc320(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  local_8 = param_1;
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    puStack_c = (undefined1 *)0x4cc33c;
    FUN_004ca2e4((int)param_1,0xdeb1);
  }
  *(undefined1 *)((int)local_8 + 0x32) = 1;
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_c = &stack0xfffffffc;
  FUN_004cabb8(local_8,local_8[0x99]);
  FUN_004ca9ec(local_8,(undefined4 *)0x0);
  FUN_004ca9ec(local_8,(undefined4 *)FUN_004cc3a8);
  FUN_004cbdb8(local_8);
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)((int)local_8 + 0x32) = 0;
  return;
}


