
/* ==== TStringList.vmt_034 @ 0040cb48 ==== 
 * signature: undefined TStringList.vmt_034(void)
 * body: 0040cb48-0040cbcd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_034(int *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *pbStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  pbStack_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if ((char)param_1[6] == '\0') {
    iStack_8 = param_1[4];
    pcStack_1c = (code *)&stack0xfffffffc;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,&iStack_8);
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x19) == '\0') goto LAB_0040cbb8;
      if (*(char *)((int)param_1 + 0x19) == '\x02') {
        FUN_00404738((undefined4 *)PTR_PTR_00410360,(int *)&pbStack_c);
        FUN_0040c154(param_1,pbStack_c,0);
      }
    }
  }
  FUN_0040cff0(param_1,iStack_8,param_2);
LAB_0040cbb8:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040cbd5;
  pcStack_20 = (code *)0x40cbcd;
  FUN_00403358((int *)&pbStack_c);
  return;
}


