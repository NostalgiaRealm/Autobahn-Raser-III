
/* ==== FUN_004fc104 @ 004fc104 ==== 
 * signature: undefined FUN_004fc104(void)
 * body: 004fc104-004fc16f
 */

void FUN_004fc104(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  uint *puStack_8;
  
  puStack_c = (undefined *)0x0;
  puStack_10 = (undefined *)0x0;
  puStack_14 = (undefined1 *)0x4fc118;
  puStack_8 = param_1;
  FUN_00404260((int)param_1);
  puStack_18 = &UNK_004fc170;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&puStack_10);
  FUN_004097c4(puStack_10,(int *)&puStack_c);
  FUN_00402910(puStack_c);
  FUN_004028d4();
  FUN_004a56a4(puStack_8);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004fc177;
  puStack_18 = (undefined *)0x4fc16f;
  FUN_00403e54((int *)&puStack_10,3);
  return;
}


