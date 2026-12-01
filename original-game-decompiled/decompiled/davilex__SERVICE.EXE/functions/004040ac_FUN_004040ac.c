
/* ==== FUN_004040ac @ 004040ac ==== 
 * signature: undefined4 __register FUN_004040ac(int param_1)
 * body: 004040ac-004040b3
 */

undefined4 FUN_004040ac(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}


