
/* ==== FUN_00412040 @ 00412040 ==== 
 * signature: undefined __register FUN_00412040(int * param_1, int param_2, int param_3)
 * body: 00412040-004120bc
 */

void FUN_00412040(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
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
  if (param_3 != param_2) {
    if ((param_3 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[2] <= param_3)) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a924,&local_c);
      (**(code **)(*param_1 + 4))(*param_1,local_c,param_3);
      pcVar1 = pcStack_1c;
    }
    pcStack_1c = pcVar1;
    local_8 = FUN_00411edc(param_1,param_2);
    FUN_00411d60(param_1,param_2);
    FUN_00411f94(param_1,param_3,local_8);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004120c4;
  pcStack_20 = (code *)0x4120bc;
  FUN_00403e30(&local_c);
  return;
}


