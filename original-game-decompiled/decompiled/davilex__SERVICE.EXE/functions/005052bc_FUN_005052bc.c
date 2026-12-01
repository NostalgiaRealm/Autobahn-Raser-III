
/* ==== FUN_005052bc @ 005052bc ==== 
 * signature: undefined __register FUN_005052bc(int * param_1, char param_2, int * param_3)
 * body: 005052bc-005053ff
 */

void FUN_005052bc(int *param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  int *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 **ppuVar3;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  byte *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined1 local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_28 = (undefined4 *)0x0;
  local_2c = (byte *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_44 = (undefined1 *)0x5052dd;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffc0,in_stack_ffffffc4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_44 = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  uVar1 = FUN_00403398(param_3,(int)&PTR_LAB_0048bbdf_1_004c54dc);
  if ((char)uVar1 == '\0') {
    FUN_00406310(&PTR_DAT_0050529c,(int *)&local_14);
    FUN_00406310(&PTR_DAT_005052a4,(int *)&local_18);
  }
  else {
    local_1c = FUN_004033b0(local_10,(int)&PTR_LAB_0048bbdf_1_004c54dc);
    ppuVar3 = &local_14;
    (**(code **)(**(int **)(local_1c + 0x20) + 0x6c))(*(int **)(local_1c + 0x20),&local_28);
    local_24 = local_28;
    local_20 = 0xb;
    ppuVar2 = &local_24;
    FUN_00406310(&PTR_DAT_005052ac,(int *)&local_2c);
    FUN_0040a2bc(local_2c,ppuVar2,0,(int *)ppuVar3);
    ppuVar3 = &local_18;
    (**(code **)(**(int **)(local_1c + 0x20) + 0x6c))(*(int **)(local_1c + 0x20),&local_28);
    local_24 = local_28;
    local_20 = 0xb;
    ppuVar2 = &local_24;
    FUN_00406310(&PTR_DAT_005052b4,(int *)&local_2c);
    FUN_0040a2bc(local_2c,ppuVar2,0,(int *)ppuVar3);
  }
  uVar1 = 5;
  FUN_005049c4(local_8,'\0',local_14,5,local_18,2);
  (**(code **)(*(int *)local_10[7] + 0x6c))((int *)local_10[7],&local_28);
  FUN_00403e84(local_8 + 9,local_28);
  *in_FS_OFFSET = uVar1;
  FUN_00403e54((int *)&local_2c,2);
  FUN_00403e54((int *)&local_18,2);
  return;
}


