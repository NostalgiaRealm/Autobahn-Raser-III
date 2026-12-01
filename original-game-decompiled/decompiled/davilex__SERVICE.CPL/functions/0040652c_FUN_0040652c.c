
/* ==== FUN_0040652c @ 0040652c ==== 
 * signature: undefined4 __register FUN_0040652c(byte * param_1, undefined4 param_2, int param_3)
 * body: 0040652c-00406541
 */

undefined4 FUN_0040652c(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_3;
  uVar1 = FUN_00402718(param_1,&local_8);
  if (local_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}


