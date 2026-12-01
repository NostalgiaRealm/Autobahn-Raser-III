
/* ==== FUN_004cd0a4 @ 004cd0a4 ==== 
 * signature: undefined __register FUN_004cd0a4(int * param_1)
 * body: 004cd0a4-004cd10b
 */

void FUN_004cd0a4(int *param_1)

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
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 0x97;
  }
  local_8 = param_1;
  FUN_00406688((int *)&local_10,piVar1);
  local_9 = FUN_004ccf38(local_10);
  if (local_9 == '\0') {
    (**(code **)(*local_8 + 0xb0))();
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004cd113;
  pcStack_18 = (code *)0x4cd10b;
  FUN_00406654((int *)&local_10);
  return;
}


