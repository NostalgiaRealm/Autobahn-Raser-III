
/* ==== FUN_00504d28 @ 00504d28 ==== 
 * signature: undefined __register FUN_00504d28(int * param_1, char param_2, int * param_3, undefined4 * param_4)
 * body: 00504d28-00504e4a
 */

void FUN_00504d28(int *param_1,char param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  byte **ppbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  byte *local_28;
  int local_24;
  undefined1 local_20;
  byte *local_1c;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_18 = (undefined4 *)0x0;
  local_1c = (byte *)0x0;
  local_28 = (byte *)0x0;
  local_14 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_40 = (undefined1 *)0x504d49;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffc4,in_stack_ffffffc8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStack_40 = (undefined1 *)0x504d5a;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404260((int)param_4);
  pcStack_44 = thunk_FUN_004038d4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = &stack0xfffffffc;
  uVar1 = FUN_00403398(local_10,(int)&PTR_LAB_0048bbdf_1_004c5574);
  if ((char)uVar1 == '\0') {
    (**(code **)(*(int *)local_10[8] + 0x6c))((int *)local_10[8],&local_14);
    *(undefined1 *)(local_8 + 0xb) = 0;
  }
  else {
    FUN_0044d73c(*(int *)PTR_DAT_0050a880,&local_14);
    *(undefined1 *)(local_8 + 0xb) = 1;
  }
  uVar8 = 4;
  ppuVar6 = &local_18;
  FUN_00406310(&PTR_DAT_00504d20,(int *)&local_1c);
  local_24 = local_14;
  local_20 = 0xb;
  FUN_0040a2bc(local_1c,&local_24,0,(int *)ppuVar6);
  iVar5 = 0x3f8;
  puVar3 = (undefined4 *)0x0;
  ppbVar2 = &local_1c;
  puVar4 = param_4;
  puVar7 = local_18;
  FUN_00406310(&PTR_DAT_00504d18,(int *)&local_28);
  local_24 = local_14;
  local_20 = 0xb;
  FUN_0040a2bc(local_28,&local_24,0,(int *)ppbVar2);
  FUN_005046d8(local_8,'\0',(undefined4 *)local_1c,puVar3,puVar4,iVar5,puVar7,uVar8);
  *(undefined1 *)(local_8 + 3) = 1;
  *in_FS_OFFSET = puVar3;
  FUN_00403e30((int *)&local_28);
  FUN_00403e54((int *)&local_1c,3);
  FUN_00403e30((int *)&param_4);
  return;
}


