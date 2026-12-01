
/* ==== TStringList.vmt_034 @ 00413dc0 ==== 
 * signature: undefined __register TStringList.vmt_034(int * param_1, undefined4 * param_2)
 * body: 00413dc0-00413e45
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
  byte *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if ((char)param_1[6] == '\0') {
    local_8 = param_1[4];
    pcStack_1c = (code *)&stack0xfffffffc;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,&local_8);
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x19) == '\0') goto LAB_00413e30;
      if (*(char *)((int)param_1 + 0x19) == '\x02') {
        FUN_00406310((undefined4 *)PTR_PTR_0050a61c,(int *)&local_c);
        FUN_004132f4(param_1,local_c,0);
      }
    }
  }
  FUN_00414268(param_1,local_8,param_2);
LAB_00413e30:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00413e4d;
  pcStack_20 = (code *)0x413e45;
  FUN_00403e30((int *)&local_c);
  return;
}


