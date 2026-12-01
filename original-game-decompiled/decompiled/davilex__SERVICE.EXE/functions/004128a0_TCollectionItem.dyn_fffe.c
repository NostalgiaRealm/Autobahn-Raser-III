
/* ==== TCollectionItem.dyn_fffe @ 004128a0 ==== 
 * signature: undefined __register TCollectionItem.dyn_fffe(int * param_1, int * param_2)
 * body: 004128a0-00412934
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCollectionItem_dyn_fffe(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  byte local_118 [256];
  int local_18;
  int local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_18 = 0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  if (param_1[1] == 0) {
    FUN_00403168(*param_1,local_118);
    FUN_00404050(param_2,local_118);
  }
  else {
    pcStack_128 = (code *)&stack0xfffffffc;
    FUN_004033fc((int *)param_1[1],&local_18,0);
    local_14 = local_18;
    local_10 = 0xb;
    local_c = FUN_00412860((int)param_1);
    local_8 = 0;
    FUN_0040a2bc((byte *)"%s[%d]",&local_14,1,param_2);
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_0041293c;
  pcStack_12c = (code *)0x412934;
  FUN_00403e30(&local_18);
  return;
}


