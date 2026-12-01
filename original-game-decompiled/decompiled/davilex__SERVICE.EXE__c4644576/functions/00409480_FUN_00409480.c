
/* ==== FUN_00409480 @ 00409480 ==== 
 * signature: int __register FUN_00409480(PCNZCH param_1, PCNZCH param_2)
 * body: 00409480-0040949d
 */

int FUN_00409480(PCNZCH param_1,PCNZCH param_2)

{
  int iVar1;
  
  iVar1 = CompareStringA(0x400,1,param_1,-1,param_2,-1);
  return iVar1 + -2;
}


