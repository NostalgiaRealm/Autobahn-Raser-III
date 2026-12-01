
/* ==== FUN_0041ea70 @ 0041ea70 ==== 
 * signature: undefined FUN_0041ea70(void)
 * body: 0041ea70-0041eb04;0041eb1c-0041eb5d
 */

void FUN_0041ea70(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 *puStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  puStack_24 = &UNK_0041eb5e;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x41ea9f;
  uStack_8 = param_3;
  iVar1 = FUN_0041e7f4(DAT_00507634,param_2);
  if (iVar1 == 0) {
    puStack_2c = (undefined1 *)0x41eab2;
    FUN_00406310((undefined4 *)PTR_PTR_0050a890,(int *)&puStack_10);
    puStack_2c = (undefined1 *)0x41eaba;
    FUN_0041cd98(puStack_10);
  }
  puStack_2c = (undefined1 *)0x41eac1;
  piVar2 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
  puStack_30 = &UNK_0041eb05;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  piVar2[4] = (int)param_1;
  puStack_2c = &stack0xfffffffc;
  piStack_c = piVar2;
  iVar1 = FUN_00403414(param_1,CONCAT22(extraout_var,0xfffc));
  piVar2[3] = iVar1;
  (**(code **)(*piStack_c + 0x58))(piStack_c,param_2,uStack_8);
  *in_FS_OFFSET = param_4;
  puStack_30 = (undefined *)0x41eb24;
  FUN_00403220((int *)param_1[1]);
  piVar2 = piStack_c;
  param_1[1] = (int)piStack_c;
  piStack_c[2] = (int)param_1;
  puStack_30 = (undefined *)0x41eb38;
  iVar1 = FUN_00403414(param_1,CONCAT22(extraout_var_00,0xfffd));
  piVar2[1] = iVar1;
  puStack_30 = (undefined *)0x41eb48;
  FUN_004033fc(param_1,param_1,extraout_ECX);
  *in_FS_OFFSET = puStack_2c;
  puStack_24 = &UNK_0041eb65;
  uStack_28 = 0x41eb5d;
  FUN_00403e30((int *)&puStack_10);
  return;
}


