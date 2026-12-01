
/* ==== FUN_004092d4 @ 004092d4 ==== 
 * signature: undefined __register FUN_004092d4(void)
 * body: 004092d4-00409477
 */

void FUN_004092d4(void)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcStack_180;
  code *pcStack_17c;
  undefined1 *puStack_178;
  undefined4 local_16c;
  undefined1 local_168;
  int local_164;
  undefined1 local_160;
  undefined4 local_15c;
  undefined1 local_158;
  byte *local_154;
  byte *local_150;
  undefined4 local_14c;
  undefined1 local_148;
  byte *local_144;
  undefined1 local_140;
  int local_13c;
  undefined1 local_138;
  undefined4 local_134;
  undefined1 local_130;
  CHAR local_129 [261];
  _MEMORY_BASIC_INFORMATION local_24;
  int local_8;
  
  puStack_178 = &stack0xfffffffc;
  local_150 = (byte *)0x0;
  local_154 = (byte *)0x0;
  local_8 = 0;
  pcStack_17c = thunk_FUN_00402e18;
  pcStack_180 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_180;
  iVar1 = *(int *)(in_stack_00000004 + -4);
  if (*(int *)(iVar1 + 0x14) == 0) {
    puStack_178 = &stack0xfffffffc;
    FUN_00404738((undefined4 *)PTR_PTR_00410498,&local_8);
  }
  else {
    FUN_00404738((undefined4 *)PTR_PTR_00410418,&local_8);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  VirtualQuery(*(LPCVOID *)(iVar1 + 0xc),&local_24,0x1c);
  if (local_24.State == 0x1000) {
    DVar3 = GetModuleFileNameA(local_24.AllocationBase,local_129,0x105);
    if (DVar3 != 0) {
      local_14c = *(undefined4 *)(iVar1 + 0xc);
      local_148 = 5;
      FUN_00403584((int *)&local_154,local_129,0x105);
      FUN_004066a0(local_154,(int *)&local_150);
      local_144 = local_150;
      local_140 = 0xb;
      local_13c = local_8;
      local_138 = 0xb;
      local_130 = 5;
      puVar5 = &local_14c;
      uVar4 = 3;
      local_134 = uVar2;
      FUN_00404738((undefined4 *)PTR_PTR_00410440,(int *)&local_154);
      FUN_00408f48((int)&DAT_00405fc8,'\x01',local_154,uVar4,puVar5);
      goto LAB_00409452;
    }
  }
  local_16c = *(undefined4 *)(iVar1 + 0xc);
  local_168 = 5;
  local_164 = local_8;
  local_160 = 0xb;
  local_158 = 5;
  puVar5 = &local_16c;
  uVar4 = 2;
  local_15c = uVar2;
  FUN_00404738((undefined4 *)PTR_PTR_00410468,(int *)&local_150);
  FUN_00408f48((int)&DAT_00405fc8,'\x01',local_150,uVar4,puVar5);
LAB_00409452:
  *in_FS_OFFSET = uVar4;
  pcStack_180 = FUN_0040947f;
  FUN_0040337c((int *)&local_154,2);
  FUN_00403358(&local_8);
  return;
}


