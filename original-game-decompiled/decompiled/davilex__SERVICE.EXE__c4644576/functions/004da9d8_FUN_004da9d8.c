
/* ==== FUN_004da9d8 @ 004da9d8 ==== 
 * signature: undefined4 __register FUN_004da9d8(int param_1, undefined4 param_2)
 * body: 004da9d8-004daa05
 */

undefined4 FUN_004da9d8(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x24))
                            (*(undefined4 **)(param_1 + 0x24),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&DAT_004d8fc8);
  return uVar2;
}


