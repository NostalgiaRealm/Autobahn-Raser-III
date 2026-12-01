
/* ==== FUN_004d28b0 @ 004d28b0 ==== 
 * signature: undefined4 __register FUN_004d28b0(int param_1, undefined4 param_2)
 * body: 004d28b0-004d28dd
 */

undefined4 FUN_004d28b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x28))
                            (*(undefined4 **)(param_1 + 0x28),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&DAT_004d1a80);
  return uVar2;
}


