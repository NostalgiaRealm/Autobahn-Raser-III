
/* ==== FUN_0048faa4 @ 0048faa4 ==== 
 * signature: undefined __register FUN_0048faa4(int param_1)
 * body: 0048faa4-0048fae3
 */

void FUN_0048faa4(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar1 = thunk_FUN_004814e6(*(undefined4 *)(*(int *)(param_1 + 8) + 0x168));
    FUN_00487318(uVar1);
    *(undefined1 *)(param_1 + 0x19) = 1;
    FUN_0048c6a8(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                 (undefined4 *)0x0);
  }
  return;
}


