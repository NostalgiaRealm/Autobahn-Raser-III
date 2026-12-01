
/* ==== FUN_004d28e0 @ 004d28e0 ==== 
 * signature: undefined4 __register FUN_004d28e0(int param_1, undefined4 param_2)
 * body: 004d28e0-004d290d
 */

undefined4 FUN_004d28e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x2c))
                            (*(undefined4 **)(param_1 + 0x2c),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&DAT_004d1b04);
  return uVar2;
}


