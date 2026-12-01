
/* ==== FUN_00436fc0 @ 00436fc0 ==== 
 * signature: undefined4 __register FUN_00436fc0(int param_1, int param_2)
 * body: 00436fc0-00436fe1
 */

undefined4 FUN_00436fc0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(undefined4 **)(param_1 + 0x140) == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004125c0(*(undefined4 **)(param_1 + 0x140),param_2);
  }
  return uVar1;
}


