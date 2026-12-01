
/* ==== FUN_00412ec4 @ 00412ec4 ==== 
 * signature: undefined __register FUN_00412ec4(int * param_1, int * param_2)
 * body: 00412ec4-00412f4d
 */

void FUN_00412ec4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uVar1 = FUN_00403398(param_2,param_1[1]);
  if ((char)uVar1 == '\0') {
    FUN_00406310((undefined4 *)PTR_PTR_0050a848,(int *)&local_8);
    TList_vmt_004(&PTR_TList_vmt_000_0041038c,local_8,0);
  }
  FUN_00411d24((undefined4 *)param_1[2],param_2);
  param_2[1] = (int)param_1;
  param_2[2] = param_1[4];
  param_1[4] = param_1[4] + 1;
  (**(code **)(*param_1 + 0xc))(param_1,param_2);
  FUN_00412ae4(param_1);
  FUN_00412e60(param_1,param_2,0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00412f55;
  pcStack_18 = (code *)0x412f4d;
  FUN_00403e30((int *)&local_8);
  return;
}


