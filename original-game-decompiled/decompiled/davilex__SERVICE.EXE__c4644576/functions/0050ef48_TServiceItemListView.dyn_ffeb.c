
/* ==== TServiceItemListView.dyn_ffeb @ 0050ef48 ==== 
 * signature: undefined TServiceItemListView.dyn_ffeb(void)
 * body: 0050ef48-0050f02d
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TServiceItemListView_dyn_ffeb(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_24 = &stack0xfffffffc;
  piStack_c = (int *)0x0;
  iStack_10 = 0;
  uStack_14 = 0;
  uStack_18 = 0;
  uStack_1c = 0;
  iStack_20 = 0;
  puStack_28 = &UNK_0050f02e;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piStack_8 = param_1;
  TControl_dyn_ffec((int)param_1);
  iVar2 = FUN_004ad824(piStack_8);
  if (iVar2 != 0) {
    iVar2 = FUN_004ad824(piStack_8);
    FUN_0040666c((int *)&piStack_c,*(int **)(iVar2 + 0xc));
    cVar1 = (**(code **)(*piStack_c + 0x14))(piStack_c,piStack_8[0xd4]);
    if (cVar1 == '\0') {
      piVar3 = &iStack_10;
      (**(code **)(*piStack_c + 0x2c))(piStack_c,&uStack_1c,*piStack_c,piVar3,0);
      uStack_18 = uStack_1c;
      uStack_14 = CONCAT31(uStack_14._1_3_,0xb);
      FUN_004065fc((undefined4 *)&UNK_0050ef40,&iStack_20);
      FUN_0040a7a0(iStack_20,&uStack_18,0,piVar3);
      FUN_0045b98c(iStack_10,1,CONCAT22(extraout_var,4));
    }
    else if ((char)piStack_8[0xd3] != '\0') {
      FUN_0050f440(piStack_8);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_0050f035;
  puStack_28 = (undefined *)0x50f01d;
  FUN_00403efc(&iStack_20,2);
  puStack_28 = (undefined *)0x50f025;
  FUN_00403ed8(&iStack_10);
  puStack_28 = (undefined *)0x50f02d;
  FUN_00406654((int *)&piStack_c);
  return;
}


