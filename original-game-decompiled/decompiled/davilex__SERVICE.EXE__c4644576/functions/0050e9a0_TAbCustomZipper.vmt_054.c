
/* ==== TAbCustomZipper.vmt_054 @ 0050e9a0 ==== 
 * signature: undefined __register TAbCustomZipper.vmt_054(int param_1, undefined * param_2)
 * body: 0050e9a0-0050ea02
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipper_vmt_054(int param_1,undefined *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)0x50e9b2;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00502b60((int *)&DAT_005023cc,'\x01',extraout_ECX);
    FUN_00403954(uVar2);
  }
  else {
    iVar1 = FUN_0050ae88(param_1);
    FUN_0050a748(iVar1,local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0050ea0a;
  pcStack_14 = (code *)0x50ea02;
  FUN_00403ed8((int *)&local_8);
  return;
}


