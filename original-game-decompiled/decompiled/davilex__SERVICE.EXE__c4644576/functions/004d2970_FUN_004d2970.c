
/* ==== FUN_004d2970 @ 004d2970 ==== 
 * signature: undefined4 __register FUN_004d2970(int param_1, undefined4 param_2)
 * body: 004d2970-004d299d
 */

undefined4 FUN_004d2970(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x38))
                            (*(undefined4 **)(param_1 + 0x38),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&DAT_004d1bfc);
  return uVar2;
}


