
/* ==== FUN_004d2880 @ 004d2880 ==== 
 * signature: undefined4 __register FUN_004d2880(int param_1, undefined4 param_2)
 * body: 004d2880-004d28ad
 */

undefined4 FUN_004d2880(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x24))
                            (*(undefined4 **)(param_1 + 0x24),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&DAT_004d1a80);
  return uVar2;
}


