
/* ==== TStringList.vmt_054 @ 0040cf64 ==== 
 * signature: undefined __register TStringList.vmt_054(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040cf64-0040cfe1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_054(int *param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((char)param_1[6] != '\0') {
    FUN_00404738((undefined4 *)PTR_PTR_004103b4,(int *)&local_8);
    FUN_0040c154(param_1,local_8,0);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_2 < 0) || (param_1[4] < param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&local_8);
    FUN_0040c154(param_1,local_8,param_2);
  }
  FUN_0040cff0(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040cfe9;
  pcStack_1c = (code *)0x40cfe1;
  FUN_00403358((int *)&local_8);
  return;
}


