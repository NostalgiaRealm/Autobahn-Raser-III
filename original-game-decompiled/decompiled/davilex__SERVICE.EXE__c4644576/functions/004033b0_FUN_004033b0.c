
/* ==== FUN_004033b0 @ 004033b0 ==== 
 * signature: undefined4 __register FUN_004033b0(int * param_1, undefined4 param_2)
 * body: 004033b0-004033c5
 */

undefined4 FUN_004033b0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 in_ZF;
  
  FUN_00403368(*param_1);
  if ((bool)in_ZF) {
    uVar1 = TStrings_vmt_00c();
    return uVar1;
  }
  return param_2;
}


