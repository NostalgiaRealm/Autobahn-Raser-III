
/* ==== FUN_004121c8 @ 004121c8 ==== 
 * signature: undefined __register FUN_004121c8(int * param_1, int param_2)
 * body: 004121c8-00412248
 */

void FUN_004121c8(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (pcVar2 = (code *)&stack0xfffffffc, 0x7ffffff < param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a738,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
    pcVar2 = pcStack_14;
  }
  pcStack_14 = pcVar2;
  if (param_1[3] < param_2) {
    FUN_00412154(param_1,param_2);
  }
  iVar1 = param_1[2];
  if (iVar1 < param_2) {
    FUN_00402ea0((undefined4 *)(param_1[1] + iVar1 * 4),(param_2 - iVar1) * 4,0);
  }
  param_1[2] = param_2;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00412250;
  pcStack_18 = (code *)0x412248;
  FUN_00403e30(&local_8);
  return;
}


