
/* ==== FUN_004e7c3c @ 004e7c3c ==== 
 * signature: undefined __register FUN_004e7c3c(int * param_1)
 * body: 004e7c3c-004e7c9a
 */

void FUN_004e7c3c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)0x4e7c51;
  local_8 = param_1;
  FUN_004066b4(param_1);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (DAT_00525c58 != (code *)0x0) {
    pcStack_14 = (code *)&stack0xfffffffc;
    (*DAT_00525c58)();
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004e7ca2;
  pcStack_18 = (code *)0x4e7c9a;
  FUN_00406654((int *)&local_8);
  return;
}


