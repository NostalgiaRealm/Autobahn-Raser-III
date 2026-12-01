
/* ==== FUN_00407e64 @ 00407e64 ==== 
 * signature: undefined4 __register FUN_00407e64(undefined * param_1, int param_2)
 * body: 00407e64-00407e86
 */

undefined4 FUN_00407e64(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_0040e5b4 != '\0') {
    pbVar2 = FUN_00403670(param_1);
    uVar1 = FUN_00407dec(pbVar2,param_2 + -1);
  }
  return uVar1;
}


