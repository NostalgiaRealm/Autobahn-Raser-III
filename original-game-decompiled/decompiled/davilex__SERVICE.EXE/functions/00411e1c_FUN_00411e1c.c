
/* ==== FUN_00411e1c @ 00411e1c ==== 
 * signature: undefined __register FUN_00411e1c(int * param_1, int param_2, int param_3)
 * body: 00411e1c-00411eab
 */

void FUN_00411e1c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  undefined4 local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if ((param_2 < 0) || (pcVar2 = (code *)&stack0xfffffffc, param_1[2] <= param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,&local_c);
    (**(code **)(*param_1 + 4))(*param_1,local_c,param_2);
    pcVar2 = pcStack_1c;
  }
  pcStack_1c = pcVar2;
  if ((param_3 < 0) || (param_1[2] <= param_3)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,&local_c);
    (**(code **)(*param_1 + 4))(*param_1,local_c,param_3);
  }
  iVar1 = param_1[1];
  local_8 = *(undefined4 *)(iVar1 + param_2 * 4);
  *(undefined4 *)(iVar1 + param_2 * 4) = *(undefined4 *)(param_1[1] + param_3 * 4);
  *(undefined4 *)(iVar1 + param_3 * 4) = local_8;
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00411eb3;
  pcStack_20 = (code *)0x411eab;
  FUN_00403e30(&local_c);
  return;
}


