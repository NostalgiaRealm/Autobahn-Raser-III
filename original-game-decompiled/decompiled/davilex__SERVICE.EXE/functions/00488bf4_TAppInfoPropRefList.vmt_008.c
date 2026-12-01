
/* ==== TAppInfoPropRefList.vmt_008 @ 00488bf4 ==== 
 * signature: undefined TAppInfoPropRefList.vmt_008(void)
 * body: 00488bf4-00488d5b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppInfoPropRefList_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  undefined4 *puStack_11c;
  byte abStack_118 [256];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  iStack_18 = 0;
  puStack_11c = (undefined4 *)0x0;
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  piStack_c = param_2;
  piStack_8 = param_1;
  TAppPropRefList_vmt_008(param_1,param_2);
  uVar1 = FUN_00403398(piStack_c,(int)&PTR_TDynamicArray_vmt_000_00487d88);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00488594((int)piStack_c);
    iVar3 = FUN_004033b0(piStack_c,(int)&PTR_TDynamicArray_vmt_000_00487d88);
    iVar3 = FUN_0046d5bc(*(int *)(iVar3 + 0x20));
    if (iVar2 != iVar3) {
      FUN_00403168(*piStack_8,abStack_118);
      FUN_00402d08(abStack_118,(byte *)"\t.Assign: ");
      FUN_00404050(&iStack_18,abStack_118);
      FUN_00406310((undefined4 *)PTR_PTR_0050a650,(int *)&puStack_11c);
      FUN_004040b4(&iStack_18,puStack_11c);
      FUN_00403e14(iStack_18);
    }
    iVar2 = FUN_004033b0(piStack_c,(int)&PTR_TDynamicArray_vmt_000_00487d88);
    iVar2 = FUN_0046d5bc(*(int *)(iVar2 + 0x20));
    uVar4 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar4 = thunk_FUN_00402890(uVar4);
    }
    if (-1 < (int)uVar4) {
      iStack_14 = uVar4 + 1;
      iStack_10 = 0;
      do {
        iVar2 = FUN_004033b0(piStack_c,(int)&PTR_TDynamicArray_vmt_000_00487d88);
        piVar5 = (int *)(**(code **)**(undefined4 **)(iVar2 + 0x20))
                                  (*(undefined4 **)(iVar2 + 0x20),iStack_10);
        uVar1 = FUN_004033b0(piVar5,(int)&PTR_TAppInfoPropRef_vmt_000_00487d20);
        piVar5 = (int *)(*(code *)**(undefined4 **)piStack_8[8])
                                  ((undefined4 *)piStack_8[8],iStack_10);
        piVar5 = (int *)FUN_004033b0(piVar5,(int)&PTR_TAppInfoPropRef_vmt_000_00487d20);
        (**(code **)(*piVar5 + 8))(piVar5,uVar1);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_00488d63;
  pcStack_128 = (code *)0x488d53;
  FUN_00403e30((int *)&puStack_11c);
  pcStack_128 = (code *)0x488d5b;
  FUN_00403e30(&iStack_18);
  return;
}


