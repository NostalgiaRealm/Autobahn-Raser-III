
/* ==== FUN_00409a6c @ 00409a6c ==== 
 * signature: undefined __register FUN_00409a6c(int param_1)
 * body: 00409a6c-00409a85
 */

void FUN_00409a6c(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x14) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  return;
}


