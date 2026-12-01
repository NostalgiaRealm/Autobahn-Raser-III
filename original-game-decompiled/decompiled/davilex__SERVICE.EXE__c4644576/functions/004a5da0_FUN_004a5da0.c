
/* ==== FUN_004a5da0 @ 004a5da0 ==== 
 * signature: undefined4 __register FUN_004a5da0(int param_1)
 * body: 004a5da0-004a5db7
 */

undefined4 FUN_004a5da0(int param_1)

{
  if ((PTR_DAT_00524718[9] != '\0') && (*(char *)(param_1 + 0x16) == '\x01')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


