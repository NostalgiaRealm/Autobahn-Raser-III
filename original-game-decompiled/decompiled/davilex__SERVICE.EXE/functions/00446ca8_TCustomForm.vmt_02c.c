
/* ==== TCustomForm.vmt_02c @ 00446ca8 ==== 
 * signature: undefined __register TCustomForm.vmt_02c(int * param_1, char param_2, undefined4 param_3)
 * body: 00446ca8-00446db3;00446dcf-00446de8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_02c(int *param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffea4;
  byte **ppbVar4;
  undefined4 uStack_154;
  code *pcStack_150;
  undefined1 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  code *pcStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  undefined4 in_stack_fffffed4;
  undefined4 in_stack_fffffed8;
  byte *local_118;
  byte local_114 [256];
  byte *local_14;
  undefined1 local_10;
  undefined1 local_9;
  int *local_8;
  
  local_118 = (byte *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_130 = (undefined1 *)0x446cc6;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_fffffed4,in_stack_fffffed8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_134 = thunk_FUN_004038d4;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  puStack_13c = (undefined1 *)0x446ce8;
  puStack_130 = &stack0xfffffffc;
  local_8 = param_1;
  FUN_0040df58(*(int *)PTR_DAT_0050aa50);
  pcStack_140 = thunk_FUN_004038d4;
  uStack_144 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_144;
  uStack_148 = 0;
  puStack_14c = (undefined1 *)0x446d07;
  puStack_13c = &stack0xfffffffc;
  (**(code **)(*local_8 + 0xc0))(local_8,0,param_3);
  puStack_14c = (undefined1 *)0x446d0f;
  ppuVar2 = (undefined **)FUN_00403164(local_8);
  if ((ppuVar2 != &PTR_TWinControl_vmt_000_00443ebc) && ((*(byte *)(local_8 + 8) & 0x10) == 0)) {
    *(byte *)(local_8 + 0xb0) = *(byte *)(local_8 + 0xb0) | 1;
    pcStack_150 = thunk_FUN_004038d4;
    uStack_154 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_154;
    puStack_14c = &stack0xfffffffc;
    cVar1 = FUN_00411a34(local_8,&PTR_TWinControl_vmt_000_00443ebc);
    if (cVar1 == '\0') {
      FUN_00403168(*local_8,local_114);
      local_14 = local_114;
      local_10 = 4;
      ppbVar4 = &local_14;
      in_stack_fffffea4 = 0;
      FUN_00406310((undefined4 *)PTR_PTR_0050a784,(int *)&local_118);
      uVar3 = FUN_0040c95c((int)&DAT_00410108,'\x01',local_118,in_stack_fffffea4,ppbVar4);
      FUN_0040390c(uVar3);
    }
    *in_FS_OFFSET = in_stack_fffffea4;
    *(byte *)(local_8 + 0xb0) = *(byte *)(local_8 + 0xb0) & 0xfe;
    return;
  }
  *in_FS_OFFSET = uStack_148;
  pcStack_140 = FUN_00446df0;
  uStack_144 = 0x446de8;
  FUN_0040dfa4(*(int *)PTR_DAT_0050aa50);
  return;
}


