
/* ==== FUN_0048a788 @ 0048a788 ==== 
 * signature: undefined FUN_0048a788(void)
 * body: 0048a788-0048a813
 */

void FUN_0048a788(int *param_1)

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
  puStack_118 = &UNK_0048a814;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  puVar1 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1[0xd] == 0) {
    FUN_00403168(*param_1,abStack_110);
    FUN_00402d08(abStack_110,&UNK_0048a824);
    FUN_00404050(&iStack_10,abStack_110);
    FUN_00403e14(iStack_10);
    puVar1 = puStack_114;
  }
  puStack_114 = puVar1;
  uStack_c = (**(code **)(piStack_8[0xd] + 0x28))(piStack_8[0xd],1);
  *in_FS_OFFSET = uStack_11c;
  puStack_114 = &UNK_0048a81b;
  puStack_118 = (undefined *)0x48a813;
  FUN_00403e30(&iStack_10);
  return;
}


