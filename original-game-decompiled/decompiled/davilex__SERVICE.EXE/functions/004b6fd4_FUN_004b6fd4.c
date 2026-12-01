
/* ==== FUN_004b6fd4 @ 004b6fd4 ==== 
 * signature: undefined4 __register FUN_004b6fd4(int param_1, undefined4 param_2)
 * body: 004b6fd4-004b7001
 */

undefined4 FUN_004b6fd4(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x38))
                            (*(undefined4 **)(param_1 + 0x38),param_2);
  uVar2 = FUN_004033b0(piVar1,(int)&DAT_004b62b4);
  return uVar2;
}


