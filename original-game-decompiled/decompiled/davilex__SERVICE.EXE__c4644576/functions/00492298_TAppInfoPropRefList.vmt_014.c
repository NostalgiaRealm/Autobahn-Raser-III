
/* ==== TAppInfoPropRefList.vmt_014 @ 00492298 ==== 
 * signature: undefined TAppInfoPropRefList.vmt_014(void)
 * body: 00492298-00492367
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TAppInfoPropRefList_vmt_014(int *param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iStack_18;
  int iStack_14;
  
  iVar3 = FUN_00403104(param_2);
  iVar4 = FUN_00403104(param_1);
  if ((iVar3 == iVar4) && (cVar1 = TAppPropRefList_vmt_014(param_1,param_2), cVar1 != '\0')) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if (cVar1 != '\0') {
    iVar3 = FUN_0040334c(param_2,(int)&PTR_TDynamicArray_vmt_000_0049124c);
    iVar3 = FUN_00474cdc(*(int *)(iVar3 + 0x20));
    uVar5 = iVar3 - 1;
    if (SBORROW4(iVar3,1)) {
      uVar5 = thunk_FUN_00402868(uVar5);
    }
    if (-1 < (int)uVar5) {
      iStack_18 = uVar5 + 1;
      iStack_14 = 0;
      do {
        iVar3 = FUN_0040334c(param_2,(int)&PTR_TDynamicArray_vmt_000_0049124c);
        piVar6 = (int *)(**(code **)**(undefined4 **)(iVar3 + 0x20))
                                  (*(undefined4 **)(iVar3 + 0x20),iStack_14);
        uVar7 = FUN_0040334c(piVar6,(int)&PTR_TAppInfoPropRef_vmt_000_004911e4);
        piVar6 = (int *)(*(code *)**(undefined4 **)param_1[8])((undefined4 *)param_1[8],iStack_14);
        piVar6 = (int *)FUN_0040334c(piVar6,(int)&PTR_TAppInfoPropRef_vmt_000_004911e4);
        cVar2 = (**(code **)(*piVar6 + 4))(piVar6,uVar7);
        if (cVar2 == '\0') {
          return '\0';
        }
        iStack_14 = iStack_14 + 1;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return cVar1;
}


