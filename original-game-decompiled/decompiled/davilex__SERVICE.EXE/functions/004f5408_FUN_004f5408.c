
/* ==== FUN_004f5408 @ 004f5408 ==== 
 * signature: undefined FUN_004f5408(void)
 * body: 004f5408-004f54d8
 */

void FUN_004f5408(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  byte *pbStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_2c = &stack0xfffffffc;
  iStack_14 = 0;
  uStack_20 = 0;
  pbStack_24 = (byte *)0x0;
  piStack_10 = (int *)0x0;
  puStack_30 = &UNK_004f54d9;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  uStack_c = param_2;
  iStack_8 = param_1;
  FUN_004f50f0(param_1,&piStack_10);
  if (piStack_10 != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_10 + 0x1c))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*piStack_10 + 0x10))
                        (piStack_10,*(undefined4 *)(iStack_8 + 0x304),uStack_c);
      if (cVar1 == '\0') {
        piVar2 = &iStack_14;
        (**(code **)(*piStack_10 + 0x2c))(piStack_10,&uStack_20,*piStack_10,piVar2,0);
        uStack_1c = uStack_20;
        uStack_18 = 0xb;
        FUN_00406310((undefined4 *)&UNK_004f5400,(int *)&pbStack_24);
        FUN_0040a2bc(pbStack_24,&uStack_1c,0,piVar2);
        FUN_00458a60(iStack_14,1,CONCAT22(extraout_var,4));
      }
    }
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_004f54e0;
  puStack_30 = (undefined *)0x4f54c8;
  FUN_00403e54((int *)&pbStack_24,2);
  puStack_30 = (undefined *)0x4f54d0;
  FUN_00403e30(&iStack_14);
  puStack_30 = (undefined *)0x4f54d8;
  FUN_00406368((int *)&piStack_10);
  return;
}


