
/* ==== FUN_004466b4 @ 004466b4 ==== 
 * signature: undefined __register FUN_004466b4(int param_1)
 * body: 004466b4-0044679e;004467a6-004467a8
 */

void FUN_004466b4(int param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    puStack_c = (undefined1 *)0x4466d3;
    local_8 = param_1;
    bVar1 = FUN_00437694(param_1);
    if (bVar1) {
      pcStack_10 = thunk_FUN_004038d4;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      *(undefined1 *)(local_8 + 0x1fc) = 1;
      puStack_c = &stack0xfffffffc;
      bVar1 = FUN_00445c90(*(int *)(local_8 + 0x1f0));
      if (bVar1) {
        FUN_004462e4(*(int *)(local_8 + 0x1ec));
        FUN_004462e4(*(int *)(local_8 + 0x1f0));
      }
      else {
        bVar1 = FUN_00445c90(*(int *)(local_8 + 0x1ec));
        if (bVar1) {
          FUN_004462e4(*(int *)(local_8 + 0x1f0));
          FUN_004462e4(*(int *)(local_8 + 0x1ec));
        }
        else {
          FUN_004462e4(*(int *)(local_8 + 0x1f0));
          FUN_004462e4(*(int *)(local_8 + 0x1ec));
        }
      }
      *in_FS_OFFSET = uStack_14;
      *(undefined1 *)(local_8 + 0x1fc) = 0;
      return;
    }
  }
  return;
}


