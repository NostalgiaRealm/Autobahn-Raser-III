
/* ==== TCollection.vmt_008 @ 00412fe8 ==== 
 * signature: undefined __register TCollection.vmt_008(int * param_1, int * param_2)
 * body: 00412fe8-00413065;0041306d-0041307c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCollection_vmt_008(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x413001;
  uVar2 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00410bf8);
  if ((char)uVar2 != '\0') {
    puStack_18 = (undefined1 *)0x41300d;
    (**(code **)(*param_1 + 0x14))();
    pcStack_1c = thunk_FUN_0040391c;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00413094(param_1);
    iVar3 = FUN_00413138((int)param_2);
    if (-1 < iVar3 + -1) {
      iVar5 = 0;
      do {
        uVar2 = FUN_00413140((int)param_2,iVar5);
        piVar4 = (int *)FUN_00412fdc((int)param_1);
        (**(code **)(*piVar4 + 8))(piVar4,uVar2);
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    puVar1 = puStack_18;
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x413077;
    pcStack_1c = (code *)0x413065;
    (**(code **)(*param_1 + 0x18))(param_1,*param_1,puVar1);
    return;
  }
  puStack_18 = (undefined1 *)0x413077;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


