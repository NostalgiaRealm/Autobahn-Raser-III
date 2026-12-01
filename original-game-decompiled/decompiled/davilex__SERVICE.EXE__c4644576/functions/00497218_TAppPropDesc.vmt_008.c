
/* ==== TAppPropDesc.vmt_008 @ 00497218 ==== 
 * signature: int * __register TAppPropDesc.vmt_008(undefined4 * param_1)
 * body: 00497218-004972b4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TAppPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  
  piVar1 = (int *)FUN_00403104(param_1);
  piVar1 = FUN_004971d4(piVar1,'\x01',extraout_ECX);
  piVar1[1] = param_1[1];
  FUN_00404dc8((VARIANT *)(piVar1 + 2),(VARIANTARG *)(param_1 + 2));
  piVar1[0xb] = param_1[0xb];
  FUN_00403f2c(piVar1 + 7,(undefined4 *)param_1[7]);
  FUN_00403f2c(piVar1 + 8,(undefined4 *)param_1[8]);
  FUN_00403f2c(piVar1 + 9,(undefined4 *)param_1[9]);
  FUN_00403f2c(piVar1 + 10,(undefined4 *)param_1[10]);
  *(undefined2 *)(piVar1 + 6) = *(undefined2 *)(param_1 + 6);
  return piVar1;
}


