
/* ==== TCustomForm.vmt_0b0 @ 0044d800 ==== 
 * signature: undefined TCustomForm.vmt_0b0(void)
 * body: 0044d800-0044d86d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_0b0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)((int)param_1 + 0x216) != '\0') goto LAB_0044d858;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x47) == '\0') {
LAB_0044d830:
    pcStack_10 = pcVar1;
    FUN_004065fc((undefined4 *)PTR_PTR_00524624,(int *)&puStack_8);
    piVar3 = FUN_0040cdec((int *)&DAT_00410938,'\x01',puStack_8);
    FUN_00403954(piVar3);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x4c))();
    pcVar1 = pcStack_10;
    if (cVar2 == '\0') goto LAB_0044d830;
  }
  FUN_0044c184(param_1);
LAB_0044d858:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0044d875;
  pcStack_14 = (code *)0x44d86d;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


