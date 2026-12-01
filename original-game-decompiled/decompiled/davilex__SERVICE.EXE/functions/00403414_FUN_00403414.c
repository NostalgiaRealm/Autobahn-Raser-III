
/* ==== FUN_00403414 @ 00403414 ==== 
 * signature: undefined4 __register FUN_00403414(int * param_1, undefined4 param_2)
 * body: 00403414-00403429
 */

undefined4 FUN_00403414(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 in_ZF;
  
  FUN_004033cc(*param_1);
  if ((bool)in_ZF) {
    uVar1 = TStrings_vmt_00c();
    return uVar1;
  }
  return param_2;
}


