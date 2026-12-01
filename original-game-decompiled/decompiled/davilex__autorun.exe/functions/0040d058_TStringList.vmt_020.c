
/* ==== TStringList.vmt_020 @ 0040d058 ==== 
 * signature: undefined TStringList.vmt_020(void)
 * body: 0040d058-0040d0e5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_020(int *param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *pbStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((char)param_1[6] != '\0') {
    FUN_00404738((undefined4 *)PTR_PTR_004103b4,(int *)&pbStack_8);
    FUN_0040c154(param_1,pbStack_8,0);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&pbStack_8);
    FUN_0040c154(param_1,pbStack_8,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_004033ac((int *)(param_1[3] + param_2 * 8),param_3);
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040d0ed;
  pcStack_1c = (code *)0x40d0e5;
  FUN_00403358((int *)&pbStack_8);
  return;
}


