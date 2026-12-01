
/* ==== FUN_004d1da0 @ 004d1da0 ==== 
 * signature: undefined4 __register FUN_004d1da0(int param_1, undefined4 param_2)
 * body: 004d1da0-004d1dcd
 */

undefined4 FUN_004d1da0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x28))
                            (*(undefined4 **)(param_1 + 0x28),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&DAT_004d1998);
  return uVar2;
}


