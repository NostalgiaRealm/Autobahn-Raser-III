
/* ==== TBooleanProp.vmt_038 @ 004bce28 ==== 
 * signature: undefined TBooleanProp.vmt_038(void)
 * body: 004bce28-004bceac
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanProp_vmt_038(int *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *puStack_c;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4bce3c;
  puStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404328((int)param_2);
  uVar2 = 1;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004bceb8((int)piStack_8);
  FUN_00404284(puStack_c,*(uint **)(iVar1 + 0x30));
  if ((bool)uVar2) {
    FUN_004bc8d0(piStack_8,1);
  }
  else {
    iVar1 = FUN_004bceb8((int)piStack_8);
    FUN_00404284(puStack_c,*(uint **)(iVar1 + 0x34));
    if ((bool)uVar2) {
      FUN_004bc8d0(piStack_8,0);
    }
    else {
      TAppProp_vmt_038(piStack_8,puStack_c);
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004bceb4;
  pcStack_14 = (code *)0x4bceac;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


