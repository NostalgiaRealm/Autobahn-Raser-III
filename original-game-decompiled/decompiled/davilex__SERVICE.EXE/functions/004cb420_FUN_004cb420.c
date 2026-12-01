
/* ==== FUN_004cb420 @ 004cb420 ==== 
 * signature: undefined __register FUN_004cb420(int * param_1)
 * body: 004cb420-004cb487
 */

void FUN_004cb420(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_10;
  char local_9;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = (int *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 0x96;
  }
  local_8 = param_1;
  FUN_0040639c((int *)&local_10,piVar1);
  local_9 = FUN_004cb2bc(local_10);
  if (local_9 == '\0') {
    (**(code **)(*local_8 + 0xb4))();
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004cb48f;
  pcStack_18 = (code *)0x4cb487;
  FUN_00406368((int *)&local_10);
  return;
}


