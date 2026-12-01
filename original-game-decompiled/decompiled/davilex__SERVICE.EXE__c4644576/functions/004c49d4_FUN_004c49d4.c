
/* ==== FUN_004c49d4 @ 004c49d4 ==== 
 * signature: undefined __register FUN_004c49d4(int param_1)
 * body: 004c49d4-004c4a6b
 */

void FUN_004c49d4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  byte *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_c = param_1;
  do {
    FUN_004c1adc(*(int **)(local_c + 4),(int *)&local_8);
    if (*(char *)(*(int *)(local_c + 4) + 0x1e) == '\0') {
      uVar2 = FUN_004c1bfc(local_8);
      if ((char)uVar2 != '\0') {
        FUN_004c4724(uVar2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
        *(undefined1 *)(*(int *)(local_c + 0x10) + 0x128) = 1;
      }
    }
    if (*(char *)(*(int *)(local_c + 4) + 0x1e) == '\0') {
      piVar1 = *(int **)(*(int *)(local_c + 0x10) + 0x130);
      (**(code **)(*piVar1 + 0x34))(piVar1,local_8);
    }
  } while (*(char *)(*(int *)(local_c + 4) + 0x1e) == '\0');
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004c4a73;
  pcStack_14 = (code *)0x4c4a6b;
  FUN_00403ed8((int *)&local_8);
  return;
}


