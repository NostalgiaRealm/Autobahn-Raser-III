
/* ==== TCustomForm.vmt_0b4 @ 0044abd4 ==== 
 * signature: undefined TCustomForm.vmt_0b4(void)
 * body: 0044abd4-0044ac41
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_0b4(int *param_1)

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
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)((int)param_1 + 0x20e) != '\0') goto LAB_0044ac2c;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x47) == '\0') {
LAB_0044ac04:
    pcStack_10 = pcVar1;
    FUN_00406310((undefined4 *)PTR_PTR_0050a99c,(int *)&puStack_8);
    piVar3 = FUN_0040c920((int *)&DAT_0041032c,'\x01',puStack_8);
    FUN_0040390c(piVar3);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x50))();
    pcVar1 = pcStack_10;
    if (cVar2 == '\0') goto LAB_0044ac04;
  }
  FUN_00449604(param_1);
LAB_0044ac2c:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0044ac49;
  pcStack_14 = (code *)0x44ac41;
  FUN_00403e30((int *)&puStack_8);
  return;
}


