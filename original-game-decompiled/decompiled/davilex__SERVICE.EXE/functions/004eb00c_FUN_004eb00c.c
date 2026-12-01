
/* ==== FUN_004eb00c @ 004eb00c ==== 
 * signature: undefined __register FUN_004eb00c(int * param_1, char param_2, undefined4 param_3)
 * body: 004eb00c-004eb096
 */

void FUN_004eb00c(int *param_1,char param_2,undefined4 param_3)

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
  byte *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  if (param_2 != '\0') {
    pcStack_34 = (code *)0x4eb029;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
  }
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  ppuVar1 = &local_8;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_0046cca0(*(int *)PTR_DAT_0050a954,0xc9,(int *)&local_c);
  local_10 = 0;
  local_14 = param_3;
  FUN_0040a2bc(local_c,&local_14,0,(int *)ppuVar1);
  FUN_0040c920(param_1,'\0',local_8);
  param_1[3] = 0xc9;
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004eb09e;
  pcStack_38 = (code *)0x4eb096;
  FUN_00403e54((int *)&local_c,2);
  return;
}


