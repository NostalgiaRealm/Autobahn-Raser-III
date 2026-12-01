
/* ==== FUN_00504ef8 @ 00504ef8 ==== 
 * signature: undefined __register FUN_00504ef8(int * param_1, char param_2, int param_3)
 * body: 00504ef8-00504ff6
 */

void FUN_00504ef8(int *param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  byte *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_28 = 0;
  local_2c = (byte *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_44 = (undefined1 *)0x504f1c;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffc0,in_stack_ffffffc4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  uVar7 = 7;
  puStack_44 = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00406310(&PTR_DAT_00504ef0,(int *)&local_14);
  iVar5 = 2;
  puVar6 = local_14;
  (**(code **)(**(int **)(local_10 + 0x30) + 0x6c))(*(int **)(local_10 + 0x30),&local_18);
  puVar3 = (undefined4 *)0x0;
  ppuVar2 = &local_1c;
  puVar4 = local_18;
  (**(code **)(**(int **)(local_10 + 0x20) + 0x6c))(*(int **)(local_10 + 0x20),&local_28);
  local_24 = local_28;
  local_20 = 0xb;
  FUN_00406310(&PTR_DAT_00504ee8,(int *)&local_2c);
  FUN_0040a2bc(local_2c,&local_24,0,(int *)ppuVar2);
  FUN_005046d8(local_8,'\0',local_1c,puVar3,puVar4,iVar5,puVar6,uVar7);
  (**(code **)(**(int **)(local_10 + 0x30) + 0x6c))(*(int **)(local_10 + 0x30),&local_14);
  uVar1 = FUN_0040953c((undefined *)local_14);
  if ((char)uVar1 == '\0') {
    FUN_00403e14("Assertion failure");
  }
  *in_FS_OFFSET = puVar3;
  FUN_00403e54((int *)&local_2c,2);
  FUN_00403e54((int *)&local_1c,3);
  return;
}


