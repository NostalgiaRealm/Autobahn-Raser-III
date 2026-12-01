
/* ==== FUN_005044a8 @ 005044a8 ==== 
 * signature: undefined __register FUN_005044a8(int * param_1, char param_2, undefined4 param_3, int param_4)
 * body: 005044a8-0050459d
 */

void FUN_005044a8(int *param_1,char param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 extraout_DL;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  byte *local_28;
  undefined *local_24;
  undefined *local_20;
  undefined1 local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_24 = (undefined *)0x0;
  local_28 = (byte *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_40 = (undefined1 *)0x5044c9;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffc4,in_stack_ffffffc8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_44 = thunk_FUN_004038d4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  uVar6 = 10;
  puStack_40 = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00406310(&PTR_DAT_005044a0,(int *)&local_14);
  iVar4 = 0x3f7;
  ppuVar3 = &PTR_TWinControl_vmt_000_004fa1d4;
  ppuVar2 = &local_18;
  puVar5 = local_14;
  (**(code **)(**(int **)(param_4 + 0x20) + 0x6c))(*(int **)(param_4 + 0x20),&local_24);
  uVar1 = FUN_004094d4(local_24);
  FUN_00409a7c(uVar1);
  FUN_0040b758((int *)&local_24,extraout_EDX,extraout_ECX_00);
  local_20 = local_24;
  local_1c = 0xb;
  FUN_00406310(&PTR_DAT_00504498,(int *)&local_28);
  FUN_0040a2bc(local_28,&local_20,0,(int *)ppuVar2);
  FUN_00503fd4(local_8,'\0',local_18,(int)ppuVar3,iVar4,puVar5,uVar6);
  local_8[10] = param_4;
  *(undefined1 *)(local_8 + 3) = 1;
  *(undefined1 *)((int)local_8 + 0xd) = 1;
  *in_FS_OFFSET = ppuVar3;
  FUN_00403e54((int *)&local_28,2);
  FUN_00403e54((int *)&local_18,2);
  return;
}


