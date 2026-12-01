
/* ==== TfrmMain.lstServicesChange @ 004f8448 ==== 
 * signature: undefined TfrmMain.lstServicesChange(void)
 * body: 004f8448-004f85b5
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_lstServicesChange(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int *piStack_18;
  uint *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_14 = (uint *)0x0;
  piStack_18 = (int *)0x0;
  puStack_24 = &UNK_004f85b6;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  uStack_10 = param_3;
  uStack_c = param_2;
  iStack_8 = param_1;
  if (param_4 == '\x02') {
    iVar2 = FUN_004a41ac(*(int **)(param_1 + 0x37c));
    if (iVar2 == 0) {
      FUN_00406310((undefined4 *)&UNK_004f7f5c,(int *)&puStack_14);
      puVar1 = puStack_14;
      iVar2 = FUN_0049d6c8(*(int *)(*(int *)(iStack_8 + 0x348) + 0x1ec),0);
      TStatusPanel_set_Text(iVar2,puVar1);
      TLabel_set_PopupMenu(*(int **)(iStack_8 + 0x37c),*(int **)(iStack_8 + 0x338));
      uVar3 = FUN_00403398(*(int **)(*(int *)(iStack_8 + 0x37c) + 0x304),
                           (int)&PTR_LAB_0048bbdf_1_004c5574);
      if ((char)uVar3 == '\0') {
        *(undefined4 *)(*(int *)(iStack_8 + 0x37c) + 0x144) = 0xbc1;
      }
      else {
        *(undefined4 *)(*(int *)(iStack_8 + 0x37c) + 0x144) = 0xbc0;
      }
    }
    else {
      FUN_004f50f0(*(undefined4 *)(iStack_8 + 0x37c),&piStack_18);
      (**(code **)(*piStack_18 + 0x20))(piStack_18,&puStack_14);
      puVar1 = puStack_14;
      iVar2 = FUN_0049d6c8(*(int *)(*(int *)(iStack_8 + 0x348) + 0x1ec),0);
      TStatusPanel_set_Text(iVar2,puVar1);
      TLabel_set_PopupMenu(*(int **)(iStack_8 + 0x37c),*(int **)(iStack_8 + 0x328));
      FUN_004f50f0(*(undefined4 *)(iStack_8 + 0x37c),&piStack_18);
      uVar3 = (**(code **)(*piStack_18 + 0x24))();
      *(undefined4 *)(*(int *)(iStack_8 + 0x37c) + 0x144) = uVar3;
    }
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004f85bd;
  puStack_24 = (undefined *)0x4f85ad;
  FUN_00406368((int *)&piStack_18);
  puStack_24 = (undefined *)0x4f85b5;
  FUN_00403e30((int *)&puStack_14);
  return;
}


