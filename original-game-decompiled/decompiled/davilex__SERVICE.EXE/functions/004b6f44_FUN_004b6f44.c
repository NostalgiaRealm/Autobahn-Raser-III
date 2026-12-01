
/* ==== FUN_004b6f44 @ 004b6f44 ==== 
 * signature: undefined4 __register FUN_004b6f44(int param_1, undefined4 param_2)
 * body: 004b6f44-004b6f71
 */

undefined4 FUN_004b6f44(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x2c))
                            (*(undefined4 **)(param_1 + 0x2c),param_2);
  uVar2 = FUN_004033b0(piVar1,(int)&DAT_004b61bc);
  return uVar2;
}


