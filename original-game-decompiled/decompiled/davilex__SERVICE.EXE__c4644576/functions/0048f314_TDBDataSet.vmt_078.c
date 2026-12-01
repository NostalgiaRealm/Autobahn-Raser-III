
/* ==== TDBDataSet.vmt_078 @ 0048f314 ==== 
 * signature: undefined TDBDataSet.vmt_078(void)
 * body: 0048f314-0048f416;0048f41e-0048f440
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_078(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *puStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined4 *puStack_10;
  char cStack_9;
  int iStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_1c = (undefined4 *)0x0;
  iStack_18 = 0;
  puStack_10 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x48f348;
  iStack_8 = param_3;
  cStack_9 = TBDEDataSet_vmt_078((int)param_1,param_2,param_3);
  if ((cStack_9 == '\0') && (param_1[0x84] != 0)) {
    puStack_34 = (undefined1 *)0x48f373;
    uVar1 = FUN_00403334((int *)param_1[0x84],(int)&PTR_TPersistent_vmt_000_00485604);
    if ((char)uVar1 != '\0') {
      puStack_34 = (undefined1 *)0x48f388;
      piVar2 = (int *)(**(code **)(*(int *)param_1[0x84] + 0x3c))((int *)param_1[0x84],param_2);
      puStack_34 = (undefined1 *)0x48f390;
      (**(code **)(*piVar2 + 0x1c))(piVar2,&puStack_10);
      if (puStack_10 != (undefined4 *)0x0) {
        puStack_34 = (undefined1 *)0x48f3a6;
        piStack_14 = FUN_0046fb90((int *)&PTR_TParams_vmt_000_0046781c,'\x01',extraout_ECX);
        pcStack_38 = thunk_FUN_0040391c;
        uStack_3c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_3c;
        puStack_34 = &stack0xfffffffc;
        FUN_004700b0(piStack_14,puStack_10,'\x01',&iStack_18);
        FUN_0048f1c8(iStack_8,(int)piStack_14);
        iVar3 = (**(code **)(*param_1 + 0x38))(param_1,puStack_10,piStack_14);
        if (iVar3 == 0) {
          FUN_004065fc((undefined4 *)PTR_PTR_00524488,(int *)&puStack_1c);
          FUN_004681ec(puStack_1c,0);
        }
        cStack_9 = 1;
        *in_FS_OFFSET = 0;
        uStack_3c = 0x48f41e;
        FUN_004031bc(piStack_14);
        return;
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0048f448;
  pcStack_2c = (code *)0x48f438;
  FUN_00403efc((int *)&puStack_1c,2);
  pcStack_2c = (code *)0x48f440;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


