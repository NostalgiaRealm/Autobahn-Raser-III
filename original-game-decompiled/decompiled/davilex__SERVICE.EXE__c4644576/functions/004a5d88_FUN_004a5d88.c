
/* ==== FUN_004a5d88 @ 004a5d88 ==== 
 * signature: undefined4 __register FUN_004a5d88(int param_1)
 * body: 004a5d88-004a5d9f
 */

undefined4 FUN_004a5d88(int param_1)

{
  if ((PTR_DAT_00524718[9] != '\0') && (*(char *)(param_1 + 0x16) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


