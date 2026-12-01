
/* ==== FUN_00505088 @ 00505088 ==== 
 * signature: undefined __register FUN_00505088(int * param_1, char param_2, int param_3)
 * body: 00505088-00505158
 */

void FUN_00505088(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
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
    puStack_44 = (undefined1 *)0x5050ac;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffc0,in_stack_ffffffc4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  uVar6 = 8;
  puStack_44 = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00406310(&PTR_DAT_00505080,(int *)&local_14);
  iVar4 = 4;
  puVar5 = local_14;
  (**(code **)(**(int **)(local_10 + 0x34) + 0x6c))(*(int **)(local_10 + 0x34),&local_18);
  puVar2 = (undefined4 *)0x0;
  ppuVar1 = &local_1c;
  puVar3 = local_18;
  (**(code **)(**(int **)(local_10 + 0x20) + 0x6c))(*(int **)(local_10 + 0x20),&local_28);
  local_24 = local_28;
  local_20 = 0xb;
  FUN_00406310(&PTR_DAT_00505078,(int *)&local_2c);
  FUN_0040a2bc(local_2c,&local_24,0,(int *)ppuVar1);
  FUN_005046d8(local_8,'\0',local_1c,puVar2,puVar3,iVar4,puVar5,uVar6);
  *in_FS_OFFSET = puVar2;
  FUN_00403e54((int *)&local_2c,2);
  FUN_00403e54((int *)&local_1c,3);
  return;
}


