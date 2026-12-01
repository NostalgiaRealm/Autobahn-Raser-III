
/* ==== FUN_0050f35c @ 0050f35c ==== 
 * signature: undefined FUN_0050f35c(void)
 * body: 0050f35c-0050f42c
 */

void FUN_0050f35c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  int iStack_24;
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
  iStack_24 = 0;
  piStack_10 = (int *)0x0;
  puStack_30 = &UNK_0050f42d;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  uStack_c = param_2;
  iStack_8 = param_1;
  FUN_0050f040(param_1,&piStack_10);
  if (piStack_10 != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_10 + 0x1c))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*piStack_10 + 0x10))
                        (piStack_10,*(undefined4 *)(iStack_8 + 0x350),uStack_c);
      if (cVar1 == '\0') {
        piVar2 = &iStack_14;
        (**(code **)(*piStack_10 + 0x2c))(piStack_10,&uStack_20,*piStack_10,piVar2,0);
        uStack_1c = uStack_20;
        uStack_18 = 0xb;
        FUN_004065fc((undefined4 *)&UNK_0050f354,&iStack_24);
        FUN_0040a7a0(iStack_24,&uStack_1c,0,piVar2);
        FUN_0045b98c(iStack_14,1,CONCAT22(extraout_var,4));
      }
    }
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_0050f434;
  puStack_30 = (undefined *)0x50f41c;
  FUN_00403efc(&iStack_24,2);
  puStack_30 = (undefined *)0x50f424;
  FUN_00403ed8(&iStack_14);
  puStack_30 = (undefined *)0x50f42c;
  FUN_00406654((int *)&piStack_10);
  return;
}


