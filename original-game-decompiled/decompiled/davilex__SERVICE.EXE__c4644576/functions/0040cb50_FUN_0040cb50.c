
/* ==== FUN_0040cb50 @ 0040cb50 ==== 
 * signature: undefined4 __register FUN_0040cb50(void)
 * body: 0040cb50-0040cb64
 */

undefined4 FUN_0040cb50(void)

{
  int iVar1;
  
  iVar1 = FUN_0040285c();
  if (iVar1 != 0) {
    iVar1 = FUN_0040285c();
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}


