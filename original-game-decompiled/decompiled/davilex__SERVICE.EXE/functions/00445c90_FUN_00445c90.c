
/* ==== FUN_00445c90 @ 00445c90 ==== 
 * signature: bool __register FUN_00445c90(int param_1)
 * body: 00445c90-00445ca5
 */

bool FUN_00445c90(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00445c10(param_1);
  return iVar1 < *(int *)(param_1 + 0x10);
}


