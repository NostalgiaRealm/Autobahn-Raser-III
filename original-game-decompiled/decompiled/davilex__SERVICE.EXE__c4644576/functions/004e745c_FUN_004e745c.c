
/* ==== FUN_004e745c @ 004e745c ==== 
 * signature: undefined FUN_004e745c(void)
 * body: 004e745c-004e7513
 */

void FUN_004e745c(int param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  uStack_c = 0;
  iStack_10 = 0;
  iStack_14 = 0;
  iStack_18 = 0;
  puStack_20 = &UNK_004e7514;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_1;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x4c))();
  if (cVar1 != '\0') {
    FUN_00498668(*(int **)(iStack_8 + 0x30),&iStack_10);
    if (iStack_10 != 0) {
      cVar1 = (**(code **)(**(int **)(iStack_8 + 0x2c) + 0x4c))();
      if (cVar1 != '\0') {
        FUN_00498668(*(int **)(iStack_8 + 0x2c),&iStack_14);
        if (iStack_14 != 0) {
          cVar1 = (**(code **)(**(int **)(iStack_8 + 0x24) + 0x4c))();
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(**(int **)(iStack_8 + 0x24) + 0x50))();
            if (cVar1 == '\0') {
              FUN_00498668(*(int **)(iStack_8 + 0x24),&iStack_18);
              if (iStack_18 != 0) {
                uStack_c = CONCAT13(1,(undefined3)uStack_c);
                goto LAB_004e74f9;
              }
            }
          }
        }
      }
    }
  }
  uStack_c = uStack_c & 0xffffff;
LAB_004e74f9:
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_004e751b;
  puStack_20 = (undefined *)0x4e7513;
  FUN_00403efc(&iStack_18,3);
  return;
}


