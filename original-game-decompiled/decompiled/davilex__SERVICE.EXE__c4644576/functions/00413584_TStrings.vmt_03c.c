
/* ==== TStrings.vmt_03c @ 00413584 ==== 
 * signature: undefined __register TStrings.vmt_03c(int * param_1, int * param_2)
 * body: 00413584-0041360d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_03c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x4135ae;
  local_c = param_2;
  local_8 = param_1;
  FUN_004136ac(param_1);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  iVar2 = (**(code **)(*local_c + 0x14))();
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      (**(code **)(*local_c + 0xc))(local_c,iVar4,&local_10);
      uVar1 = local_10;
      uVar3 = (**(code **)(*local_c + 0x18))(local_c,iVar4);
      (**(code **)(*local_8 + 0x38))(local_8,uVar1,uVar3);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00413615;
  pcStack_30 = (code *)0x41360d;
  FUN_00413768(local_8);
  return;
}


