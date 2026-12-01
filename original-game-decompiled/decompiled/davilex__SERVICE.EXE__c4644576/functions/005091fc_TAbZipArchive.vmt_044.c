
/* ==== TAbZipArchive.vmt_044 @ 005091fc ==== 
 * signature: undefined __register TAbZipArchive.vmt_044(int * param_1, char param_2, undefined4 * param_3, ushort param_4)
 * body: 005091fc-00509294
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_044(int *param_1,char param_2,undefined4 *param_3,ushort param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *in_FS_OFFSET;
  uint uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_8;
  
  if (param_2 != '\0') {
    puStack_24 = (undefined1 *)0x50920e;
    local_8 = param_3;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
  }
  puStack_24 = (undefined1 *)0x50921d;
  local_8 = param_3;
  FUN_00404328((int)param_3);
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_2c;
  uVar1 = (uint)param_4;
  puStack_24 = &stack0xfffffffc;
  TAbArchive_vmt_044(param_1,'\0',local_8,param_4);
  *(undefined1 *)(param_1 + 0x26) = 2;
  piVar2 = FUN_00508914((int *)&DAT_00507d54,'\x01',extraout_ECX_00);
  param_1[0x28] = (int)piVar2;
  *(byte *)((int)param_1 + 0x3e) = *(byte *)((int)param_1 + 0x3e) | 1;
  *(undefined1 *)(param_1 + 0x27) = 1;
  *(undefined1 *)(param_1 + 0x2b) = 3;
  FUN_00403ed8(param_1 + 0x11);
  (**(code **)(*param_1 + 0x40))(param_1,0);
  *in_FS_OFFSET = uVar1;
  pcStack_28 = FUN_0050929c;
  uStack_2c = 0x509294;
  FUN_00403ed8((int *)&local_8);
  return;
}


