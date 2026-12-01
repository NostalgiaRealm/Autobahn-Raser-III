
/* ==== FUN_004bc938 @ 004bc938 ==== 
 * signature: undefined4 __register FUN_004bc938(int param_1, undefined4 param_2)
 * body: 004bc938-004bc965
 */

undefined4 FUN_004bc938(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x24))
                            (*(undefined4 **)(param_1 + 0x24),param_2);
  uVar2 = FUN_004033b0(piVar1,(int)&DAT_004bbd70);
  return uVar2;
}


