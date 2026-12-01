
/* ==== FUN_00409764 @ 00409764 ==== 
 * signature: undefined4 __register FUN_00409764(undefined * param_1, int param_2)
 * body: 00409764-00409786
 */

undefined4 FUN_00409764(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_004115b0 != '\0') {
    pbVar2 = FUN_00403774(param_1);
    uVar1 = FUN_004096ec(pbVar2,param_2 + -1);
  }
  return uVar1;
}


