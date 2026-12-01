
/* ==== FUN_004ef000 @ 004ef000 ==== 
 * signature: undefined __register FUN_004ef000(int * param_1, int param_2)
 * body: 004ef000-004ef09e
 */

void FUN_004ef000(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004ee840(param_1[9],param_2);
  if (*(char **)(param_1[9] + 0x28) == (char *)0x0) {
    FUN_00403e30(param_1 + 5);
  }
  else {
    FUN_00409d74(*(char **)(param_1[9] + 0x28),(int *)&local_8);
    FUN_00403e84(param_1 + 5,local_8);
  }
  FUN_004ef4b8((int)param_1,*(undefined2 *)(param_1[9] + 0x12));
  FUN_004ef4ac((int)param_1,*(undefined2 *)(param_1[9] + 0x14));
  (**(code **)(*param_1 + 4))(param_1,&local_8);
  FUN_00403e84(param_1 + 3,local_8);
  FUN_004ebf44(param_1 + 3);
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)(param_1 + 7) = 0;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ef0a6;
  pcStack_18 = (code *)0x4ef09e;
  FUN_00403e30((int *)&local_8);
  return;
}


