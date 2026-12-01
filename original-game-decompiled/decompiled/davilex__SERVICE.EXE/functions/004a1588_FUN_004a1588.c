
/* ==== FUN_004a1588 @ 004a1588 ==== 
 * signature: undefined FUN_004a1588(void)
 * body: 004a1588-004a15b7
 */

void FUN_004a1588(int param_1,byte param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)((uint)param_2 * 4 + 0x5095e4);
  uVar1 = FUN_004a156c(param_1);
  uVar2 = FUN_004a1078(param_1);
  FUN_004233ac(uVar2,uVar1,param_3,uVar3);
  return;
}


