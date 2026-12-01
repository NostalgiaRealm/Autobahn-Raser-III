
/* ==== FUN_00470bd8 @ 00470bd8 ==== 
 * signature: undefined __register FUN_00470bd8(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00470bd8-00470c2b
 */

void FUN_00470bd8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x470beb;
  piVar1 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',param_3);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x54))(param_1,piVar1);
  FUN_00471594(*(int *)(param_4 + -4),piVar1,0x11);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00470c33;
  pcStack_14 = (code *)0x470c2b;
  FUN_004031bc(piVar1);
  return;
}


