
/* ==== FUN_0041f0cc @ 0041f0cc ==== 
 * signature: undefined FUN_0041f0cc(void)
 * body: 0041f0cc-0041f142;0041f15a-0041f18e
 */

void FUN_0041f0cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x41f0e8;
  iVar1 = FUN_0041ee68(DAT_00520648,param_2);
  if (iVar1 == 0) {
    puStack_1c = (undefined1 *)0x41f0f8;
    FUN_0041d3bc((undefined4 *)PTR_PTR_00524524);
  }
  puStack_1c = (undefined1 *)0x41f0ff;
  piVar2 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
  puStack_20 = &UNK_0041f143;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piVar2[5] = (int)param_1;
  puStack_1c = &stack0xfffffffc;
  iVar1 = FUN_004033b0(param_1,CONCAT22(extraout_var,0xfffc));
  piVar2[4] = iVar1;
  (**(code **)(*piVar2 + 0x58))(piVar2,param_2,param_3);
  *in_FS_OFFSET = param_4;
  puStack_20 = (undefined *)0x41f162;
  FUN_004031bc((int *)param_1[1]);
  param_1[1] = (int)piVar2;
  piVar2[3] = (int)param_1;
  puStack_20 = (undefined *)0x41f176;
  iVar1 = FUN_004033b0(param_1,CONCAT22(extraout_var_00,0xfffd));
  piVar2[2] = iVar1;
  puStack_20 = (undefined *)0x41f186;
  FUN_00403398(param_1,param_1,extraout_ECX);
  return;
}


