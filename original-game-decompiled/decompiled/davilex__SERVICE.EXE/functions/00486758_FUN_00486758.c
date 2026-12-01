
/* ==== FUN_00486758 @ 00486758 ==== 
 * signature: undefined __register FUN_00486758(int param_1)
 * body: 00486758-00486797
 */

void FUN_00486758(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar1 = thunk_FUN_00476bca(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14c));
    FUN_0047edf8(uVar1);
    *(undefined1 *)(param_1 + 0x19) = 1;
    FUN_004839f0(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                 (undefined4 *)0x0);
  }
  return;
}


