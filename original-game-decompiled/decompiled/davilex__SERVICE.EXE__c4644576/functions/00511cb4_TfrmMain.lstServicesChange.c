
/* ==== TfrmMain.lstServicesChange @ 00511cb4 ==== 
 * signature: undefined TfrmMain.lstServicesChange(void)
 * body: 00511cb4-00511e37
 * note: Name source: Delphi published method table
 */

/* WARNING: Type propagation algorithm not settling */
/* Name source: Delphi published method table */

void TfrmMain_lstServicesChange(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  uint *puStack_20;
  undefined1 auStack_1c [16];
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  auStack_1c._8_4_ = (uint *)0x0;
  auStack_1c._4_4_ = (int *)0x0;
  auStack_1c._0_4_ = (int *)0x0;
  puStack_20 = (uint *)0x0;
  puStack_2c = &UNK_00511e38;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  auStack_1c._12_4_ = param_3;
  uStack_c = param_2;
  iStack_8 = param_1;
  if (param_4 == '\x02') {
    iVar2 = FUN_004ad824(*(int **)(param_1 + 0x388));
    if (iVar2 == 0) {
      FUN_004065fc((undefined4 *)&UNK_00511768,(int *)&puStack_20);
      puVar1 = puStack_20;
      iVar2 = FUN_004a5e94(*(int *)(*(int *)(iStack_8 + 0x354) + 0x1f0),0);
      TStatusPanel_set_Text(iVar2,puVar1);
      TGroupBox_set_PopupMenu(*(int **)(iStack_8 + 0x388),*(int **)(iStack_8 + 0x344));
      uVar3 = FUN_00403334(*(int **)(*(int *)(iStack_8 + 0x388) + 0x350),
                           (int)&PTR_TAppObj_vmt_000_004e1e74);
      if ((char)uVar3 == '\0') {
        *(undefined4 *)(*(int *)(iStack_8 + 0x388) + 0x150) = 0xbc1;
      }
      else {
        *(undefined4 *)(*(int *)(iStack_8 + 0x388) + 0x150) = 0xbc0;
      }
    }
    else {
      FUN_0050f040(*(undefined4 *)(iStack_8 + 0x388),&(((_union_2683 *)auStack_1c)->n2).wReserved2);
      (**(code **)(*(int *)auStack_1c._4_4_ + 0x20))
                (auStack_1c._4_4_,&(((_union_2683 *)auStack_1c)->n2).n3);
      uVar3 = auStack_1c._8_4_;
      iVar2 = FUN_004a5e94(*(int *)(*(int *)(iStack_8 + 0x354) + 0x1f0),0);
      TStatusPanel_set_Text(iVar2,(uint *)uVar3);
      TGroupBox_set_PopupMenu(*(int **)(iStack_8 + 0x388),*(int **)(iStack_8 + 0x334));
      FUN_0050f040(*(undefined4 *)(iStack_8 + 0x388),(_union_2683 *)auStack_1c);
      uVar3 = (**(code **)(*(int *)auStack_1c._0_4_ + 0x24))();
      *(undefined4 *)(*(int *)(iStack_8 + 0x388) + 0x150) = uVar3;
    }
  }
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_00511e3f;
  puStack_2c = (undefined *)0x511e1c;
  FUN_00403ed8((int *)&puStack_20);
  puStack_2c = (undefined *)0x511e2f;
  FUN_00404910((VARIANTARG *)&((_union_2683 *)auStack_1c)->n2,&UNK_004f63e4,2);
  puStack_2c = (undefined *)0x511e37;
  FUN_00403ed8(&(((_union_2683 *)auStack_1c)->n2).n3.lVal);
  return;
}


