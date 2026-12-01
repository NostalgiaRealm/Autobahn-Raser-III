
/* ==== FUN_0040d834 @ 0040d834 ==== 
 * signature: undefined4 __register FUN_0040d834(undefined * param_1, int param_2)
 * body: 0040d834-0040d856
 */

undefined4 FUN_0040d834(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_005255bc != '\0') {
    pbVar2 = FUN_00404338(param_1);
    uVar1 = FUN_0040d7bc(pbVar2,param_2 + -1);
  }
  return uVar1;
}


