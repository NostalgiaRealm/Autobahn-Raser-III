
/* ==== FUN_0044ce78 @ 0044ce78 ==== 
 * signature: undefined4 __register FUN_0044ce78(int param_1)
 * body: 0044ce78-0044ce8f
 */

undefined4 FUN_0044ce78(int param_1)

{
  if ((PTR_DAT_0050aa88[9] != '\0') && (*(char *)(param_1 + 0x28) == '\x01')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


