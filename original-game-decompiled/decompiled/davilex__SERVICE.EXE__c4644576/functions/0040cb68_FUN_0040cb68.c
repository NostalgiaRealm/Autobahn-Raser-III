
/* ==== FUN_0040cb68 @ 0040cb68 ==== 
 * signature: undefined4 __register FUN_0040cb68(void)
 * body: 0040cb68-0040cb7c
 */

undefined4 FUN_0040cb68(void)

{
  int iVar1;
  
  iVar1 = FUN_0040285c();
  if (iVar1 != 0) {
    iVar1 = FUN_0040285c();
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}


