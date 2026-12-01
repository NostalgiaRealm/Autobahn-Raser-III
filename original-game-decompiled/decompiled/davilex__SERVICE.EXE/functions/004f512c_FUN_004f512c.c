
/* ==== FUN_004f512c @ 004f512c ==== 
 * signature: undefined FUN_004f512c(void)
 * body: 004f512c-004f51fc
 */

void FUN_004f512c(int *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  undefined *puStack_11c;
  undefined1 *puStack_118;
  undefined4 *puStack_114;
  byte abStack_110 [256];
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_118 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_114 = (undefined4 *)0x0;
  puStack_11c = &UNK_004f51fd;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  puVar1 = &stack0xfffffffc;
  iStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 == 0) {
    FUN_00403168(*param_1,abStack_110);
    FUN_00402d08(abStack_110,&UNK_004f5208);
    FUN_00404050(&iStack_10,abStack_110);
    FUN_00406310(&PTR_DAT_004f4e88,(int *)&puStack_114);
    FUN_004040b4(&iStack_10,puStack_114);
    FUN_00403e14(iStack_10);
    puVar1 = puStack_118;
  }
  puStack_118 = puVar1;
  if (iStack_c != piStack_8[0xc1]) {
    piStack_8[0xc1] = iStack_c;
    FUN_004f54ec(piStack_8);
  }
  *in_FS_OFFSET = uStack_120;
  puStack_118 = &UNK_004f5204;
  puStack_11c = (undefined *)0x4f51f4;
  FUN_00403e30((int *)&puStack_114);
  puStack_11c = (undefined *)0x4f51fc;
  FUN_00403e30(&iStack_10);
  return;
}


