
/* ==== FUN_004154c4 @ 004154c4 ==== 
 * signature: bool __register FUN_004154c4(int param_1, undefined4 param_2, uint param_3)
 * body: 004154c4-004154d7
 */

bool FUN_004154c4(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00416ed4(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return (char)uVar1 == '\0';
}


