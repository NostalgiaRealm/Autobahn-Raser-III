
/* ==== FUN_00409060 @ 00409060 ==== 
 * signature: int __register FUN_00409060(PCNZCH param_1, PCNZCH param_2)
 * body: 00409060-0040907d
 */

int FUN_00409060(PCNZCH param_1,PCNZCH param_2)

{
  int iVar1;
  
  iVar1 = CompareStringA(0x400,0,param_1,-1,param_2,-1);
  return iVar1 + -2;
}


