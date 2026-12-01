
/* ==== FUN_0040cff0 @ 0040cff0 ==== 
 * signature: undefined __register FUN_0040cff0(int param_1, char param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040cff0-0040d05b
 */

void FUN_0040cff0(int param_1,char param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5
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
  int local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = 0;
  if (param_2 != '\0') {
    pcStack_2c = (code *)0x40d006;
    param_1 = FUN_004034fc(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &local_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_004065fc(param_3,&local_c);
  FUN_0040a7a0(local_c,param_5,param_4,ppuVar1);
  FUN_00403f2c((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040d063;
  pcStack_30 = (code *)0x40d05b;
  FUN_00403efc(&local_c,2);
  return;
}


