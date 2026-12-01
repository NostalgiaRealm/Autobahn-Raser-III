
/* ==== FUN_00409688 @ 00409688 ==== 
 * signature: undefined __register FUN_00409688(int param_1)
 * body: 00409688-00409696
 */

void FUN_00409688(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x14) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x14));
  }
  return;
}


