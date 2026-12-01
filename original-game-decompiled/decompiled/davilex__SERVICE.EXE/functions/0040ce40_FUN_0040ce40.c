
/* ==== FUN_0040ce40 @ 0040ce40 ==== 
 * signature: undefined __register FUN_0040ce40(void)
 * body: 0040ce40-0040cfe3
 */

void FUN_0040ce40(void)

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
  pcStack_17c = thunk_FUN_004038d4;
  pcStack_180 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_180;
  iVar1 = *(int *)(in_stack_00000004 + -4);
  if (*(int *)(iVar1 + 0x14) == 0) {
    puStack_178 = &stack0xfffffffc;
    FUN_00406310((undefined4 *)PTR_PTR_0050aa8c,&local_8);
  }
  else {
    FUN_00406310((undefined4 *)PTR_PTR_0050a888,&local_8);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  VirtualQuery(*(LPCVOID *)(iVar1 + 0xc),&local_24,0x1c);
  if (local_24.State == 0x1000) {
    DVar3 = GetModuleFileNameA(local_24.AllocationBase,local_129,0x105);
    if (DVar3 != 0) {
      local_14c = *(undefined4 *)(iVar1 + 0xc);
      local_148 = 5;
      FUN_0040405c((int *)&local_154,local_129,0x105);
      FUN_0040988c(local_154,(int *)&local_150);
      local_144 = local_150;
      local_140 = 0xb;
      local_13c = local_8;
      local_138 = 0xb;
      local_130 = 5;
      puVar5 = &local_14c;
      uVar4 = 3;
      local_134 = uVar2;
      FUN_00406310((undefined4 *)PTR_PTR_0050a928,(int *)&local_154);
      FUN_0040c95c((int)&DAT_004089f0,'\x01',local_154,uVar4,puVar5);
      goto LAB_0040cfbe;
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
  FUN_00406310((undefined4 *)PTR_PTR_0050a9bc,(int *)&local_150);
  FUN_0040c95c((int)&DAT_004089f0,'\x01',local_150,uVar4,puVar5);
LAB_0040cfbe:
  *in_FS_OFFSET = uVar4;
  pcStack_180 = FUN_0040cfeb;
  FUN_00403e54((int *)&local_154,2);
  FUN_00403e30(&local_8);
  return;
}


