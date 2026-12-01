
/* ==== FUN_004eb2ec @ 004eb2ec ==== 
 * signature: undefined __register FUN_004eb2ec(int * param_1, char param_2, undefined4 param_3, undefined4 param_4)
 * body: 004eb2ec-004eb385
 */

void FUN_004eb2ec(int *param_1,char param_2,undefined4 param_3,undefined4 param_4)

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
  byte *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  if (param_2 != '\0') {
    pcStack_3c = (code *)0x4eb309;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffc8,in_stack_ffffffcc);
    param_3 = extraout_ECX;
  }
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  ppuVar1 = &local_8;
  pcStack_3c = (code *)&stack0xfffffffc;
  FUN_0046cca0(*(int *)PTR_DAT_0050a954,0xcd,(int *)&local_c);
  local_18 = 0;
  local_14 = param_4;
  local_10 = 0xb;
  local_1c = param_3;
  FUN_0040a2bc(local_c,&local_1c,1,(int *)ppuVar1);
  FUN_0040c920(param_1,'\0',local_8);
  param_1[3] = 0xcd;
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004eb38d;
  pcStack_40 = (code *)0x4eb385;
  FUN_00403e54((int *)&local_c,2);
  return;
}


