
/* ==== FUN_00406c30 @ 00406c30 ==== 
 * signature: undefined __register FUN_00406c30(int param_1)
 * body: 00406c30-00406cc9
 */

void FUN_00406c30(int param_1)

{
  uint uVar1;
  
  if (param_1 < 0) {
    uVar1 = -param_1;
    if (0x13ff < (int)uVar1) {
      return;
    }
    if ((uVar1 >> 5 != 0) && (uVar1 >> 9 != 0)) {
      return;
    }
  }
  else if ((param_1 != 0) && (0x13ff < param_1)) {
    return;
  }
  return;
}


