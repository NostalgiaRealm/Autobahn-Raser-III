
/* ==== FUN_00444728 @ 00444728 ==== 
 * signature: undefined4 __register FUN_00444728(int param_1)
 * body: 00444728-0044473f
 */

undefined4 FUN_00444728(int param_1)

{
  if ((PTR_DAT_00524718[9] != '\0') && (*(char *)(param_1 + 0x24) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


