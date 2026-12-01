
/* ==== FUN_004ed13c @ 004ed13c ==== 
 * signature: undefined __register FUN_004ed13c(int * param_1)
 * body: 004ed13c-004ed185
 */

void FUN_004ed13c(int *param_1)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int *local_8;
  
  pcStack_c = (code *)0x4ed14b;
  local_8 = param_1;
  FUN_004ed190((int)param_1);
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x2c))();
  pcVar1 = pcStack_c;
  *(undefined1 *)(local_8 + 0x1c) = 1;
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004ed18d;
  pcStack_10 = (code *)0x4ed17d;
  (**(code **)(*local_8 + 0x18))(local_8,*local_8,pcVar1);
  pcStack_10 = (code *)0x4ed185;
  FUN_004ed468((int)local_8);
  return;
}


