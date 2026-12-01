
/* ==== TGroupBox.set_DockSite @ 004370e8 ==== 
 * signature: undefined __register TGroupBox.set_DockSite(int * param_1, char param_2, undefined4 param_3)
 * body: 004370e8-0043718e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TGroupBox_set_DockSite(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 != (char)param_1[0x51]) &&
     (*(char *)(param_1 + 0x51) = param_2, (*(byte *)(param_1 + 8) & 0x10) == 0)) {
    FUN_004304c0((int)param_1,param_2,param_3);
    if (param_2 == '\0') {
      FUN_004031bc((int *)param_1[0x50]);
      param_1[0x50] = 0;
      FUN_00406654(param_1 + 0x52);
    }
    else {
      uVar2 = extraout_ECX;
      if (param_1[0x50] == 0) {
        iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX);
        param_1[0x50] = iVar1;
        uVar2 = extraout_ECX_00;
      }
      FUN_00403398(param_1,&local_8,uVar2);
      FUN_0040666c(param_1 + 0x52,local_8);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00437196;
  pcStack_18 = (code *)0x43718e;
  FUN_00406654((int *)&local_8);
  return;
}


