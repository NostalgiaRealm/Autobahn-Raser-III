
/* ==== FUN_00432bbc @ 00432bbc ==== 
 * signature: undefined4 __register FUN_00432bbc(int param_1)
 * body: 00432bbc-00432bd3
 */

undefined4 FUN_00432bbc(int param_1)

{
  if ((PTR_DAT_00524718[9] != '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


