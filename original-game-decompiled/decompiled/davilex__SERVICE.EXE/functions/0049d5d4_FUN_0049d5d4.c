
/* ==== FUN_0049d5d4 @ 0049d5d4 ==== 
 * signature: undefined4 __register FUN_0049d5d4(int param_1)
 * body: 0049d5d4-0049d5eb
 */

undefined4 FUN_0049d5d4(int param_1)

{
  if ((PTR_DAT_0050aa88[9] != '\0') && (*(char *)(param_1 + 0x16) == '\x01')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


