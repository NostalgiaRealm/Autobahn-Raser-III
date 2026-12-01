
/* ==== FUN_004962e0 @ 004962e0 ==== 
 * signature: undefined __register FUN_004962e0(int * param_1)
 * body: 004962e0-0049636e
 */

void FUN_004962e0(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_004964b8((int)local_8);
    FUN_0040416c(&local_10,3);
    FUN_00403e14(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 == '\0') {
    local_9 = (**(code **)(*local_8 + 0x6c))();
  }
  else {
    local_9 = 0;
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00496376;
  pcStack_18 = (code *)0x49636e;
  FUN_00403e30(&local_10);
  return;
}


