
/* ==== FUN_0048c3b4 @ 0048c3b4 ==== 
 * signature: undefined __register FUN_0048c3b4(int * param_1)
 * body: 0048c3b4-0048c447
 */

void FUN_0048c3b4(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  byte local_2c [28];
  int *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_30 = (code *)0x48c3c5;
  local_8 = param_1;
  FUN_004733cc((int)param_1);
  pcStack_30 = (code *)0x48c3cd;
  FUN_00473400((int)local_8);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  bVar1 = FUN_0048bf78(local_8,local_2c);
  if (bVar1) {
    do {
      FUN_0048ca68(local_8,local_2c,1,&local_c,&local_10);
      cVar2 = (**(code **)(*local_10 + 0x18))();
      if (cVar2 != '\0') {
        (**(code **)(*local_c + 100))();
      }
      cVar2 = FUN_0048bf9c(local_8,local_2c);
    } while (cVar2 != '\0');
  }
  (**(code **)(*local_8 + 0x20))();
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0048c44f;
  pcStack_34 = (code *)0x48c43f;
  FUN_00473434(local_8);
  pcStack_34 = (code *)0x48c447;
  FUN_004734d0(local_8);
  return;
}


