
/* ==== FUN_004afc00 @ 004afc00 ==== 
 * signature: undefined __register FUN_004afc00(int * param_1, char param_2, uint param_3)
 * body: 004afc00-004afd1f;004afd27-004afd44
 */

void FUN_004afc00(int *param_1,char param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined1 extraout_DL;
  uint *in_FS_OFFSET;
  uint uStack_150;
  code *pcStack_14c;
  uint uStack_144;
  code *pcStack_140;
  code *pcStack_13c;
  undefined4 in_stack_fffffec8;
  undefined4 in_stack_fffffecc;
  undefined4 *local_124;
  undefined4 *local_120;
  char local_11c [256];
  HMODULE local_1c;
  FARPROC local_18;
  int local_14;
  uint local_10;
  undefined1 local_9;
  int *local_8;
  
  local_120 = (undefined4 *)0x0;
  local_124 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStack_13c = (code *)0x4afc24;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_fffffec8,in_stack_fffffecc);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_140 = thunk_FUN_004038d4;
  uStack_144 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_144;
  pcStack_13c = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00402ea0((undefined4 *)local_11c,0x100,0);
  pcStack_14c = (code *)0x4afc57;
  local_1c = LoadLibraryA("rasapi32.dll");
  pcStack_14c = thunk_FUN_004038d4;
  uStack_150 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_150;
  local_18 = GetProcAddress(local_1c,"RasGetErrorStringA");
  if (local_18 == (FARPROC)0x0) {
    FUN_004039ac();
    *in_FS_OFFSET = uStack_144;
    pcStack_13c = FUN_004afd4c;
    pcStack_140 = (code *)0x4afd44;
    FUN_00403e54((int *)&local_124,2);
    return;
  }
  uVar1 = local_10;
  if ((int)local_10 < 0) {
    uVar1 = thunk_FUN_00402890(local_10);
  }
  local_14 = (*local_18)();
  if (local_14 != 0) {
    FUN_00409254(local_10,(int *)&local_124);
    FUN_004040f8((int *)&local_120,(undefined4 *)"RAS error no ",local_124);
    FUN_00409bf4(local_11c,(undefined *)local_120);
  }
  *in_FS_OFFSET = uVar1;
  FreeLibrary(local_1c);
  FUN_0040405c((int *)&local_120,local_11c,0x100);
  FUN_0040c920(local_8,'\0',local_120);
  return;
}


