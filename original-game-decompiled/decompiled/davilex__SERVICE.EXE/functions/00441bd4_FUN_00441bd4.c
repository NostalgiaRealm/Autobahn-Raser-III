
/* ==== FUN_00441bd4 @ 00441bd4 ==== 
 * signature: undefined4 __register FUN_00441bd4(int param_1)
 * body: 00441bd4-00441beb
 */

undefined4 FUN_00441bd4(int param_1)

{
  if ((PTR_DAT_0050aa88[9] != '\0') && (*(char *)(param_1 + 0x24) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


