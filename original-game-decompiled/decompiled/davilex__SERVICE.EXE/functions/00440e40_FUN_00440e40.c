
/* ==== FUN_00440e40 @ 00440e40 ==== 
 * signature: int __register FUN_00440e40(int param_1, int param_2)
 * body: 00440e40-00440e57
 */

int FUN_00440e40(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = FUN_00411f74(*(int *)(param_1 + 0x50),param_2);
  }
  return iVar1;
}


