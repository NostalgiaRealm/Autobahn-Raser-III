
/* ==== FUN_0046349c @ 0046349c ==== 
 * signature: undefined __register FUN_0046349c(int param_1)
 * body: 0046349c-004634de;00463511-00463521
 */

void FUN_0046349c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(char *)(param_1 + 8) != '\0') {
    pcStack_1c = thunk_FUN_004036cc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    FUN_0046a7a0(*(int **)(param_1 + 4));
    FUN_0046a378(*(int **)(param_1 + 4),'\x01');
    *in_FS_OFFSET = uStack_20;
  }
  puStack_18 = (undefined1 *)0x46351c;
  FUN_0046b4ec(*(int **)(param_1 + 4));
  return;
}


