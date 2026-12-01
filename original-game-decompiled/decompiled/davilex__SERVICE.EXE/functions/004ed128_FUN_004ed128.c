
/* ==== FUN_004ed128 @ 004ed128 ==== 
 * signature: undefined4 __register FUN_004ed128(int param_1)
 * body: 004ed128-004ed139
 */

undefined4 FUN_004ed128(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar1 = FUN_004ec964(*(int *)(param_1 + 0x18));
    return uVar1;
  }
  return 0;
}


