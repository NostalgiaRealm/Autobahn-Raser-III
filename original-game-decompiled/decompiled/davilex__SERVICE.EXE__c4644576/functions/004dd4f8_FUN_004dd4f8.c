
/* ==== FUN_004dd4f8 @ 004dd4f8 ==== 
 * signature: undefined FUN_004dd4f8(void)
 * body: 004dd4f8-004dd525
 */

undefined4 FUN_004dd4f8(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x24))
                            (*(undefined4 **)(param_1 + 0x24),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&DAT_004dcbdc);
  return uVar2;
}


