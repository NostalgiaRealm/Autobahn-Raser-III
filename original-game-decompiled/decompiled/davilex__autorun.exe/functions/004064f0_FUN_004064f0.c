
/* ==== FUN_004064f0 @ 004064f0 ==== 
 * signature: undefined4 __register FUN_004064f0(byte * param_1, undefined4 param_2, int param_3)
 * body: 004064f0-00406505
 */

undefined4 FUN_004064f0(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_3;
  uVar1 = FUN_00402750(param_1,&local_8);
  if (local_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}


