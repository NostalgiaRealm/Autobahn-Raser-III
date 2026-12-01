
/* ==== FUN_00489ae4 @ 00489ae4 ==== 
 * signature: undefined __register FUN_00489ae4(int param_1, int param_2)
 * body: 00489ae4-00489bb1
 */

void FUN_00489ae4(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  byte local_118 [256];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  local_18 = 0;
  pcStack_124 = thunk_FUN_004038d4;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403168(param_2,local_118);
  FUN_00404050(&local_18,local_118);
  cVar1 = (**(code **)(**(int **)(local_8 + 4) + 0x78))(*(int **)(local_8 + 4),local_18,&local_14);
  if (cVar1 == '\0') {
    FUN_004883e0(local_8,local_c,&local_18);
    cVar1 = (**(code **)(**(int **)(local_8 + 4) + 0x78))(*(int **)(local_8 + 4),local_18,&local_14)
    ;
    if (cVar1 == '\0') {
      local_10 = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(local_8 + 4) + 0x18))(*(int **)(local_8 + 4),local_14)
      ;
      local_10 = FUN_004033b0(piVar2,(int)&PTR_TStrings_vmt_00c_00488150);
    }
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(local_8 + 4) + 0x18))(*(int **)(local_8 + 4),local_14);
    local_10 = FUN_004033b0(piVar2,(int)&PTR_TStrings_vmt_00c_00488150);
  }
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_00489bb9;
  pcStack_124 = (code *)0x489bb1;
  FUN_00403e30(&local_18);
  return;
}


