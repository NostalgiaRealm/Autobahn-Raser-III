
/* ==== FUN_004031a4 @ 004031a4 ==== 
 * signature: undefined4 __register FUN_004031a4(int param_1)
 * body: 004031a4-004031ad
 */

undefined4 FUN_004031a4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(undefined4 **)(param_1 + -0x24) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(param_1 + -0x24);
  }
  return uVar1;
}


