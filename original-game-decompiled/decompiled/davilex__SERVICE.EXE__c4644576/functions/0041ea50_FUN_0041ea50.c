
/* ==== FUN_0041ea50 @ 0041ea50 ==== 
 * signature: undefined __register FUN_0041ea50(int * param_1, char param_2)
 * body: 0041ea50-0041eb2c
 */

void FUN_0041ea50(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar2;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  uVar1 = 0;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x41ea67;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffd4,in_stack_ffffffd8);
    uVar1 = extraout_ECX;
  }
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  FUN_0040318c(param_1,'\0',uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_TPersistent_vmt_000_0041ad98;
  FUN_004065fc((undefined4 *)PTR_PTR_00524474,(int *)&local_8);
  FUN_0041ebd0(param_1,&DAT_0041eb5c,local_8,ppuVar2,uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_TPersistent_vmt_000_0041ad98;
  FUN_004065fc((undefined4 *)PTR_PTR_00524220,(int *)&local_c);
  FUN_0041ebd0(param_1,&DAT_0041eb68,local_c,ppuVar2,uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_TPersistent_vmt_000_0041b014;
  FUN_004065fc((undefined4 *)PTR_PTR_0052421c,(int *)&local_10);
  FUN_0041ebd0(param_1,&DAT_0041eb74,local_10,ppuVar2,uVar1);
  uVar1 = 0;
  ppuVar2 = &PTR_TPersistent_vmt_000_0041aed4;
  FUN_004065fc((undefined4 *)PTR_PTR_0052420c,(int *)&local_14);
  FUN_0041ebd0(param_1,FUN_0041eb80,local_14,ppuVar2,uVar1);
  *in_FS_OFFSET = ppuVar2;
  FUN_00403efc((int *)&local_14,4);
  return;
}


