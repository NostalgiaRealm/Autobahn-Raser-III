
/* ==== FUN_004c849c @ 004c849c ==== 
 * signature: undefined __register FUN_004c849c(int * param_1, char param_2, uint param_3)
 * body: 004c849c-004c85c1;004c85c9-004c85e6
 */

void FUN_004c849c(int *param_1,char param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined1 extraout_DL;
  uint *in_FS_OFFSET;
  uint uStack_154;
  code *pcStack_150;
  uint uStack_148;
  code *pcStack_144;
  code *pcStack_140;
  undefined4 in_stack_fffffec4;
  undefined4 in_stack_fffffec8;
  undefined4 *local_128;
  undefined4 *local_124;
  undefined *local_120;
  char local_11c [256];
  HMODULE local_1c;
  FARPROC local_18;
  int local_14;
  uint local_10;
  undefined1 local_9;
  int *local_8;
  
  local_128 = (undefined4 *)0x0;
  local_120 = (undefined *)0x0;
  local_124 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStack_140 = (code *)0x4c84c6;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_fffffec4,in_stack_fffffec8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_144 = thunk_FUN_0040391c;
  uStack_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_148;
  pcStack_140 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00402e40((undefined4 *)local_11c,0x100,0);
  pcStack_150 = (code *)0x4c84f9;
  local_1c = LoadLibraryA("rasapi32.dll");
  pcStack_150 = thunk_FUN_0040391c;
  uStack_154 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_154;
  local_18 = GetProcAddress(local_1c,"RasGetErrorStringA");
  if (local_18 == (FARPROC)0x0) {
    FUN_004039f4();
    *in_FS_OFFSET = uStack_148;
    pcStack_140 = FUN_004c85ee;
    pcStack_144 = (code *)0x4c85e6;
    FUN_00403efc((int *)&local_128,3);
    return;
  }
  uVar1 = local_10;
  if ((int)local_10 < 0) {
    uVar1 = thunk_FUN_00402868(local_10);
  }
  local_14 = (*local_18)();
  if (local_14 != 0) {
    FUN_00409674(local_10,(int *)&local_124);
    FUN_004041c0((int *)&local_120,(undefined4 *)"RAS error no ",local_124);
    FUN_0040a0d8(local_11c,local_120);
  }
  *in_FS_OFFSET = uVar1;
  FreeLibrary(local_1c);
  FUN_00404108((int *)&local_128,local_11c,0x100);
  FUN_0040cdec(local_8,'\0',local_128);
  return;
}


