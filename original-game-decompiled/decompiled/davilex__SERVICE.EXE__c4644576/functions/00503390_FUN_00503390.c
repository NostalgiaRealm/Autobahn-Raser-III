
/* ==== FUN_00503390 @ 00503390 ==== 
 * signature: undefined __register FUN_00503390(int * param_1, char param_2, undefined4 param_3, undefined4 param_4)
 * body: 00503390-00503429
 */

void FUN_00503390(int *param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined4 in_stack_ffffffc8;
  undefined4 in_stack_ffffffcc;
  undefined4 local_1c;
  undefined1 local_18;
  undefined4 local_14;
  undefined1 local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = 0;
  if (param_2 != '\0') {
    pcStack_3c = (code *)0x5033ad;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffc8,in_stack_ffffffcc);
    param_3 = extraout_ECX;
  }
  pcStack_40 = thunk_FUN_0040391c;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  ppuVar1 = &local_8;
  pcStack_3c = (code *)&stack0xfffffffc;
  FUN_00501d94(*(int *)PTR_DAT_005245e4,0xcd,&local_c);
  local_18 = 0;
  local_14 = param_4;
  local_10 = 0xb;
  local_1c = param_3;
  FUN_0040a7a0(local_c,&local_1c,1,ppuVar1);
  FUN_0040cdec(param_1,'\0',local_8);
  param_1[3] = 0xcd;
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_00503431;
  pcStack_40 = (code *)0x503429;
  FUN_00403efc(&local_c,2);
  return;
}


