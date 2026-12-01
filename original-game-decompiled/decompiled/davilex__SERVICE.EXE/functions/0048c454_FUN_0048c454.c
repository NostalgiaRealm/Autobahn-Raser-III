
/* ==== FUN_0048c454 @ 0048c454 ==== 
 * signature: undefined __register FUN_0048c454(int * param_1)
 * body: 0048c454-0048c4c8
 */

void FUN_0048c454(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  byte local_2c [28];
  int *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_9 = 0;
  pcStack_30 = (code *)0x48c469;
  local_8 = param_1;
  FUN_004733cc((int)param_1);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  bVar1 = FUN_0048bf78(local_8,local_2c);
  if (bVar1) {
    do {
      local_10 = (int *)FUN_0048c8b8(local_8,local_2c);
      cVar2 = (**(code **)(*local_10 + 0x68))();
      if (cVar2 != '\0') {
        local_9 = 1;
      }
      cVar2 = FUN_0048bf9c(local_8,local_2c);
    } while (cVar2 != '\0');
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0048c4d0;
  pcStack_34 = (code *)0x48c4c8;
  FUN_00473434(local_8);
  return;
}


