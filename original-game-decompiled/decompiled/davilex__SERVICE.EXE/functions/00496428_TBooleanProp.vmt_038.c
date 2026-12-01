
/* ==== TBooleanProp.vmt_038 @ 00496428 ==== 
 * signature: undefined TBooleanProp.vmt_038(void)
 * body: 00496428-004964ac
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
  
  pcStack_10 = (code *)0x49643c;
  puStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404260((int)param_2);
  uVar2 = 1;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004964b8((int)piStack_8);
  FUN_004041bc(puStack_c,*(uint **)(iVar1 + 0x30));
  if ((bool)uVar2) {
    FUN_00495fc0(piStack_8,1);
  }
  else {
    iVar1 = FUN_004964b8((int)piStack_8);
    FUN_004041bc(puStack_c,*(uint **)(iVar1 + 0x34));
    if ((bool)uVar2) {
      FUN_00495fc0(piStack_8,0);
    }
    else {
      TAppProp_vmt_038(piStack_8,puStack_c);
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004964b4;
  pcStack_14 = (code *)0x4964ac;
  FUN_00403e30((int *)&puStack_c);
  return;
}


