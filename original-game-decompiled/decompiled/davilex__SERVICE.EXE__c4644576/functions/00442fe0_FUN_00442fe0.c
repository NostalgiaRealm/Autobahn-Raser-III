
/* ==== FUN_00442fe0 @ 00442fe0 ==== 
 * signature: int __register FUN_00442fe0(int param_1, int param_2)
 * body: 00442fe0-00442ff7
 */

int FUN_00442fe0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = FUN_0041261c(*(int *)(param_1 + 0x50),param_2);
  }
  return iVar1;
}


