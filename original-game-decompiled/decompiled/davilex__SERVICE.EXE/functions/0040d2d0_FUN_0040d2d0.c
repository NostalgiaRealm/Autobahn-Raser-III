
/* ==== FUN_0040d2d0 @ 0040d2d0 ==== 
 * signature: undefined4 __register FUN_0040d2d0(undefined * param_1, int param_2)
 * body: 0040d2d0-0040d2f2
 */

undefined4 FUN_0040d2d0(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_0050b5bc != '\0') {
    pbVar2 = FUN_00404270(param_1);
    uVar1 = FUN_0040d258(pbVar2,param_2 + -1);
  }
  return uVar1;
}


