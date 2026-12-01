
/* ==== FUN_00407668 @ 00407668 ==== 
 * signature: undefined __register FUN_00407668(int param_1, char param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00407668-004076d3
 */

void FUN_00407668(int param_1,char param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  byte *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  if (param_2 != '\0') {
    pcStack_2c = (code *)0x40767e;
    param_1 = FUN_00402a74(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_00402cf8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &local_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00404784(param_3,(int *)&local_c);
  FUN_00406ce4(local_c,param_5,param_4,(int *)ppuVar1);
  FUN_00403328((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004076db;
  pcStack_30 = (code *)0x4076d3;
  FUN_004032f8((int *)&local_c,2);
  return;
}


