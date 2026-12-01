
/* ==== TServiceItemListView.dyn_ffeb @ 004f4ff8 ==== 
 * signature: undefined TServiceItemListView.dyn_ffeb(void)
 * body: 004f4ff8-004f50dd
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TServiceItemListView_dyn_ffeb(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  byte *pbStack_20;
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
  pbStack_20 = (byte *)0x0;
  puStack_28 = &UNK_004f50de;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piStack_8 = param_1;
  TControl_dyn_ffec((int)param_1,param_2,0);
  iVar2 = FUN_004a41ac(piStack_8);
  if (iVar2 != 0) {
    iVar2 = FUN_004a41ac(piStack_8);
    FUN_00406380((int *)&piStack_c,*(int **)(iVar2 + 0xc));
    cVar1 = (**(code **)(*piStack_c + 0x14))(piStack_c,piStack_8[0xc1]);
    if (cVar1 == '\0') {
      piVar3 = &iStack_10;
      (**(code **)(*piStack_c + 0x2c))(piStack_c,&uStack_1c,*piStack_c,piVar3,0);
      uStack_18 = uStack_1c;
      uStack_14 = CONCAT31(uStack_14._1_3_,0xb);
      FUN_00406310((undefined4 *)&UNK_004f4ff0,(int *)&pbStack_20);
      FUN_0040a2bc(pbStack_20,&uStack_18,0,piVar3);
      FUN_00458a60(iStack_10,1,CONCAT22(extraout_var,4));
    }
    else if ((char)piStack_8[0xc0] != '\0') {
      FUN_004f54ec(piStack_8);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_004f50e5;
  puStack_28 = (undefined *)0x4f50cd;
  FUN_00403e54((int *)&pbStack_20,2);
  puStack_28 = (undefined *)0x4f50d5;
  FUN_00403e30(&iStack_10);
  puStack_28 = (undefined *)0x4f50dd;
  FUN_00406368((int *)&piStack_c);
  return;
}


