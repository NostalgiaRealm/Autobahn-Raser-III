
/* ==== FUN_00449200 @ 00449200 ==== 
 * signature: undefined __register FUN_00449200(int param_1)
 * body: 00449200-004492ea;004492f2-004492f4
 */

void FUN_00449200(int param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x200) == '\0') {
    puStack_c = (undefined1 *)0x44921f;
    local_8 = param_1;
    bVar1 = FUN_004389b0(param_1);
    if (bVar1) {
      pcStack_10 = thunk_FUN_0040391c;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      *(undefined1 *)(local_8 + 0x200) = 1;
      puStack_c = &stack0xfffffffc;
      bVar1 = FUN_004487c4(*(int *)(local_8 + 500));
      if (bVar1) {
        FUN_00448e30(*(int *)(local_8 + 0x1f0));
        FUN_00448e30(*(int *)(local_8 + 500));
      }
      else {
        bVar1 = FUN_004487c4(*(int *)(local_8 + 0x1f0));
        if (bVar1) {
          FUN_00448e30(*(int *)(local_8 + 500));
          FUN_00448e30(*(int *)(local_8 + 0x1f0));
        }
        else {
          FUN_00448e30(*(int *)(local_8 + 500));
          FUN_00448e30(*(int *)(local_8 + 0x1f0));
        }
      }
      *in_FS_OFFSET = uStack_14;
      *(undefined1 *)(local_8 + 0x200) = 0;
      return;
    }
  }
  return;
}


