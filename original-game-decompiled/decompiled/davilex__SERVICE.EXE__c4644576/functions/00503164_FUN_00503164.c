
/* ==== FUN_00503164 @ 00503164 ==== 
 * signature: undefined __register FUN_00503164(int * param_1, char param_2, undefined4 param_3)
 * body: 00503164-005031f0
 */

void FUN_00503164(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  undefined4 local_14;
  undefined1 local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = 0;
  if (param_2 != '\0') {
    pcStack_34 = (code *)0x503181;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
  }
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  ppuVar1 = &local_8;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_00501d94(*(int *)PTR_DAT_005245e4,0xca,&local_c);
  local_10 = 0xb;
  local_14 = param_3;
  FUN_0040a7a0(local_c,&local_14,0,ppuVar1);
  FUN_0040cdec(param_1,'\0',local_8);
  param_1[3] = 0xca;
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_005031f8;
  pcStack_38 = (code *)0x5031f0;
  FUN_00403efc(&local_c,2);
  return;
}


