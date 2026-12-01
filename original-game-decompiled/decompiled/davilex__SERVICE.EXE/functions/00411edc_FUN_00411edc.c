
/* ==== FUN_00411edc @ 00411edc ==== 
 * signature: undefined __register FUN_00411edc(int * param_1, int param_2)
 * body: 00411edc-00411f30
 */

void FUN_00411edc(int *param_1,int param_2)

{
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
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00411f38;
  pcStack_18 = (code *)0x411f30;
  FUN_00403e30(&local_8);
  return;
}


