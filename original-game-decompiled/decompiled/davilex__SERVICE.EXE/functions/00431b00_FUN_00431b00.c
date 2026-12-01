
/* ==== FUN_00431b00 @ 00431b00 ==== 
 * signature: undefined4 __register FUN_00431b00(int param_1)
 * body: 00431b00-00431b17
 */

undefined4 FUN_00431b00(int param_1)

{
  if ((PTR_DAT_0050aa88[9] != '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


