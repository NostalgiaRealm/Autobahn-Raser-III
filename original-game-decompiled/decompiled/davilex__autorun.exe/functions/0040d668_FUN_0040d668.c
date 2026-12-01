
/* ==== FUN_0040d668 @ 0040d668 ==== 
 * signature: bool __register FUN_0040d668(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d668-0040d67b
 */

bool FUN_0040d668(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0040d7fc(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return (char)uVar1 == '\0';
}


