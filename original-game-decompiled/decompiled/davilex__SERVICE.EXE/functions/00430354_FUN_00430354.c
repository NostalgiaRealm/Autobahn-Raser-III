
/* ==== FUN_00430354 @ 00430354 ==== 
 * signature: undefined __register FUN_00430354(int param_1)
 * body: 00430354-00430385
 */

void FUN_00430354(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    if ((PTR_DAT_0050aa88[9] != '\0') &&
       (uVar1 = FUN_00431b00(*(int *)(param_1 + 0x54)), (char)uVar1 != '\0')) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x80;
      return;
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffff7f;
  }
  return;
}


