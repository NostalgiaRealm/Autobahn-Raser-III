
/* ==== FUN_004943a4 @ 004943a4 ==== 
 * signature: undefined FUN_004943a4(void)
 * body: 004943a4-0049442c
 */

void FUN_004943a4(int *param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  undefined *puStack_118;
  undefined1 *puStack_114;
  byte abStack_110 [256];
  int iStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_114 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_118 = &UNK_0049442d;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  puVar1 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1[0xd] == 0) {
    FUN_00403108(*param_1,abStack_110);
    FUN_004040fc(&iStack_10,abStack_110);
    FUN_0040417c(&iStack_10,(undefined4 *)".CreateAppObj: no type");
    FUN_00403ebc(iStack_10);
    puVar1 = puStack_114;
  }
  puStack_114 = puVar1;
  uStack_c = (**(code **)(piStack_8[0xd] + 0x38))(piStack_8[0xd],1);
  *in_FS_OFFSET = uStack_11c;
  puStack_114 = &UNK_00494434;
  puStack_118 = (undefined *)0x49442c;
  FUN_00403ed8(&iStack_10);
  return;
}


