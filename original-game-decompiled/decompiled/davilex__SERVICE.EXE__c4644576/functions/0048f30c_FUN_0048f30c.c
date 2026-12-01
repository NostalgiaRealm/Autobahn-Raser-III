
/* ==== FUN_0048f30c @ 0048f30c ==== 
 * signature: undefined FUN_0048f30c(void)
 * body: 0048f30c-0048f313
 */

void FUN_0048f30c(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined4 *puStack_18;
  int iStack_14;
  int *piStack_10;
  undefined4 *puStack_c;
  char cStack_5;
  int iStack_4;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_18 = (undefined4 *)0x0;
  iStack_14 = 0;
  puStack_c = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iStack_4 = param_3;
  cStack_5 = TBDEDataSet_vmt_078((int)param_1,param_2,param_3);
  if ((cStack_5 == '\0') && (param_1[0x84] != 0)) {
    uVar1 = FUN_00403334((int *)param_1[0x84],(int)&PTR_TPersistent_vmt_000_00485604);
    if ((char)uVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*(int *)param_1[0x84] + 0x3c))((int *)param_1[0x84],param_2);
      (**(code **)(*piVar2 + 0x1c))(piVar2,&puStack_c);
      if (puStack_c != (undefined4 *)0x0) {
        piStack_10 = FUN_0046fb90((int *)&PTR_TParams_vmt_000_0046781c,'\x01',extraout_ECX);
        pcStack_34 = thunk_FUN_0040391c;
        uStack_38 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_38;
        FUN_004700b0(piStack_10,puStack_c,'\x01',&iStack_14);
        FUN_0048f1c8(iStack_4,(int)piStack_10);
        iVar3 = (**(code **)(*param_1 + 0x38))(param_1,puStack_c,piStack_10);
        if (iVar3 == 0) {
          FUN_004065fc((undefined4 *)PTR_PTR_00524488,(int *)&puStack_18);
          FUN_004681ec(puStack_18,0);
        }
        cStack_5 = 1;
        *in_FS_OFFSET = 0;
        uStack_38 = 0x48f41e;
        FUN_004031bc(piStack_10);
        return;
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_28 = (code *)0x48f438;
  FUN_00403efc((int *)&puStack_18,2);
  pcStack_28 = (code *)0x48f440;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


