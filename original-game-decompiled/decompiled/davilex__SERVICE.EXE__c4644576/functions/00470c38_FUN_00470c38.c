
/* ==== FUN_00470c38 @ 00470c38 ==== 
 * signature: undefined __register FUN_00470c38(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00470c38-00470c7b
 */

void FUN_00470c38(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_8);
  FUN_004714e4(*(int *)(param_4 + -4),local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00470c83;
  pcStack_14 = (code *)0x470c7b;
  FUN_00403ed8((int *)&local_8);
  return;
}


