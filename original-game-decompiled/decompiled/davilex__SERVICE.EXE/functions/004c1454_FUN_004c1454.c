
/* ==== FUN_004c1454 @ 004c1454 ==== 
 * signature: undefined FUN_004c1454(void)
 * body: 004c1454-004c1481
 */

undefined4 FUN_004c1454(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x24))
                            (*(undefined4 **)(param_1 + 0x24),param_2);
  uVar2 = FUN_004033b0(piVar1,(int)&DAT_004c0b44);
  return uVar2;
}


