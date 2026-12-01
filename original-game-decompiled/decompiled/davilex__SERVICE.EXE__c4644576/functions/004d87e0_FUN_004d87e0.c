
/* ==== FUN_004d87e0 @ 004d87e0 ==== 
 * signature: undefined4 __register FUN_004d87e0(int param_1, undefined4 param_2)
 * body: 004d87e0-004d880d
 */

undefined4 FUN_004d87e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x24))
                            (*(undefined4 **)(param_1 + 0x24),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&DAT_004d7b00);
  return uVar2;
}


