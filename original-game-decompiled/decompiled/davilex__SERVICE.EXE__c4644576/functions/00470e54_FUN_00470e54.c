
/* ==== FUN_00470e54 @ 00470e54 ==== 
 * signature: undefined __register FUN_00470e54(int param_1, int * param_2)
 * body: 00470e54-00470eab
 */

void FUN_00470e54(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  _union_2683 local_14;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x5c))(param_2,&local_14);
    FUN_00470ddc(param_1,param_2,(VARIANTARG *)&local_14.n2);
    FUN_00403f2c((int *)(param_1 + 0x2c),(undefined4 *)param_2[0xb]);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00470eb3;
  pcStack_24 = (code *)0x470eab;
  FUN_0040575c((VARIANTARG *)&local_14.n2);
  return;
}


