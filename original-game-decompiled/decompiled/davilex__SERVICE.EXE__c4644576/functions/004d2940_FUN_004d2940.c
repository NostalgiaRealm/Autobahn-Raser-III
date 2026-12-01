
/* ==== FUN_004d2940 @ 004d2940 ==== 
 * signature: undefined4 __register FUN_004d2940(int param_1, undefined4 param_2)
 * body: 004d2940-004d296d
 */

undefined4 FUN_004d2940(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x34))
                            (*(undefined4 **)(param_1 + 0x34),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&DAT_004d1b88);
  return uVar2;
}


