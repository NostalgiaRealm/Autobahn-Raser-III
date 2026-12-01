
/* ==== FUN_0051debc @ 0051debc ==== 
 * signature: undefined __register FUN_0051debc(int * param_1, char param_2)
 * body: 0051debc-0051df3c
 */

void FUN_0051debc(int *param_1,char param_2)

{
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_28 = (undefined1 *)0x51ded6;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffdc,in_stack_ffffffe0);
    local_9 = extraout_DL;
  }
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uVar4 = 6;
  puStack_28 = &stack0xfffffffc;
  local_8 = param_1;
  FUN_004065fc(&PTR_DAT_0051deb4,(int *)&local_10);
  iVar2 = 0x3f2;
  ppuVar1 = &PTR_TWinControl_vmt_000_0051bf84;
  puVar3 = local_10;
  FUN_004065fc(&PTR_DAT_0051deac,(int *)&local_14);
  FUN_0051da98(local_8,'\0',local_14,(int)ppuVar1,iVar2,puVar3,uVar4);
  *in_FS_OFFSET = ppuVar1;
  FUN_00403efc((int *)&local_14,2);
  return;
}


