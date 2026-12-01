
/* ==== TAppInfoPropRefList.vmt_008 @ 004920e8 ==== 
 * signature: undefined TAppInfoPropRefList.vmt_008(void)
 * body: 004920e8-00492230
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
  char *pcStack_138;
  undefined4 uStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  byte abStack_11c [256];
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_124 = &stack0xfffffffc;
  iStack_18 = 0;
  iStack_1c = 0;
  pcStack_128 = thunk_FUN_0040391c;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  piStack_c = param_2;
  piStack_8 = param_1;
  TAppPropRefList_vmt_008(param_1,param_2);
  uVar1 = FUN_00403334(piStack_c,(int)&PTR_TDynamicArray_vmt_000_0049124c);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00491a88((int)piStack_c);
    iVar3 = FUN_0040334c(piStack_c,(int)&PTR_TDynamicArray_vmt_000_0049124c);
    iVar3 = FUN_00474cdc(*(int *)(iVar3 + 0x20));
    if (iVar2 != iVar3) {
      FUN_00403108(*piStack_8,abStack_11c);
      FUN_004040fc(&iStack_1c,abStack_11c);
      pcStack_138 = " Internal inconsistency";
      FUN_00404234(&iStack_18,3);
      FUN_00403ebc(iStack_18);
    }
    iVar2 = FUN_0040334c(piStack_c,(int)&PTR_TDynamicArray_vmt_000_0049124c);
    iVar2 = FUN_00474cdc(*(int *)(iVar2 + 0x20));
    uVar4 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar4 = thunk_FUN_00402868(uVar4);
    }
    if (-1 < (int)uVar4) {
      iStack_14 = uVar4 + 1;
      iStack_10 = 0;
      do {
        iVar2 = FUN_0040334c(piStack_c,(int)&PTR_TDynamicArray_vmt_000_0049124c);
        piVar5 = (int *)(**(code **)**(undefined4 **)(iVar2 + 0x20))
                                  (*(undefined4 **)(iVar2 + 0x20),iStack_10);
        uVar1 = FUN_0040334c(piVar5,(int)&PTR_TAppInfoPropRef_vmt_000_004911e4);
        piVar5 = (int *)(*(code *)**(undefined4 **)piStack_8[8])
                                  ((undefined4 *)piStack_8[8],iStack_10);
        piVar5 = (int *)FUN_0040334c(piVar5,(int)&PTR_TAppInfoPropRef_vmt_000_004911e4);
        (**(code **)(*piVar5 + 8))(piVar5,uVar1);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  *in_FS_OFFSET = pcStack_138;
  FUN_00403efc(&iStack_1c,2);
  return;
}


