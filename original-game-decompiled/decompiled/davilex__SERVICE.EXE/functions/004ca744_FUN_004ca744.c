
/* ==== FUN_004ca744 @ 004ca744 ==== 
 * signature: undefined __register FUN_004ca744(int param_1)
 * body: 004ca744-004ca7fb
 */

void FUN_004ca744(int param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  uStack_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x4c))();
  if (cVar1 != '\0') {
    FUN_0048e664(*(int **)(local_8 + 0x30),&local_10);
    if (local_10 != 0) {
      cVar1 = (**(code **)(**(int **)(local_8 + 0x2c) + 0x4c))();
      if (cVar1 != '\0') {
        FUN_0048e664(*(int **)(local_8 + 0x2c),&local_14);
        if (local_14 != 0) {
          cVar1 = (**(code **)(**(int **)(local_8 + 0x24) + 0x4c))();
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(**(int **)(local_8 + 0x24) + 0x50))();
            if (cVar1 == '\0') {
              FUN_0048e664(*(int **)(local_8 + 0x24),&local_18);
              if (local_18 != 0) {
                uStack_c = CONCAT13(1,(undefined3)uStack_c);
                goto LAB_004ca7e1;
              }
            }
          }
        }
      }
    }
  }
  uStack_c = uStack_c & 0xffffff;
LAB_004ca7e1:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004ca803;
  pcStack_20 = (code *)0x4ca7fb;
  FUN_00403e54(&local_18,3);
  return;
}


