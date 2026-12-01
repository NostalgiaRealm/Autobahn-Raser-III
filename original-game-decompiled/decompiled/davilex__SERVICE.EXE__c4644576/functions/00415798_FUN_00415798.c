
/* ==== FUN_00415798 @ 00415798 ==== 
 * signature: bool __register FUN_00415798(int param_1, undefined4 param_2, uint param_3)
 * body: 00415798-004157ab
 */

bool FUN_00415798(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00417208(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return (char)uVar1 == '\0';
}


