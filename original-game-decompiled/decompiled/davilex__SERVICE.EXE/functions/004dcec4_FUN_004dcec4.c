
/* ==== FUN_004dcec4 @ 004dcec4 ==== 
 * signature: undefined __register FUN_004dcec4(undefined4 * param_1, int param_2, int param_3)
 * body: 004dcec4-004dcf45;004dcf50-004dd01d
 */

void FUN_004dcec4(undefined4 *param_1,int param_2,int param_3)

{
  DWORD DVar1;
  int *in_FS_OFFSET;
  code **ppcVar2;
  code *pcStack_194;
  code *pcStack_190;
  undefined1 *puStack_18c;
  int iStack_188;
  code *pcStack_184;
  undefined1 *puStack_180;
  undefined *local_170;
  WORD local_16c [6];
  undefined4 **local_160;
  code *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_170 = (undefined *)0x0;
  local_14 = (code *)0x0;
  puStack_180 = (undefined1 *)0x4dceec;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_2);
  puStack_180 = (undefined1 *)0x4dcefd;
  FUN_004046d0((int)local_16c,(int)&DAT_004082d4);
  pcStack_184 = thunk_FUN_004038d4;
  iStack_188 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_188;
  puStack_18c = (undefined1 *)0x4dcf19;
  puStack_180 = &stack0xfffffffc;
  FUN_004d92a4(local_8,local_c,local_10);
  pcStack_190 = thunk_FUN_004036cc;
  pcStack_194 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_194;
  ppcVar2 = &local_14;
  puStack_18c = &stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"RunPath",ppcVar2,0);
  *in_FS_OFFSET = (int)ppcVar2;
  if (local_14 != (code *)0x0) {
    pcStack_194 = (code *)0x4dcf69;
    FUN_004040f8((int *)&local_170,(undefined4 *)local_14,(undefined4 *)"\\*.hlp");
    pcStack_194 = (code *)0x4dcf7f;
    DVar1 = FUN_00409614(local_170,0x20,local_16c);
    if (DVar1 == 0) {
      pcStack_194 = local_14;
      FUN_0040416c((int *)&local_170,3);
      FUN_00487434(*(int **)(local_10 + 0x30),local_170);
      ppcVar2 = (code **)local_160;
    }
    FUN_00409688((int)local_16c);
  }
  FUN_004d83f0(local_10,(byte *)"Printer");
  FUN_004d83f0(local_10,(byte *)"Soundcard");
  FUN_004d83f0(local_10,(byte *)"MCIdevices");
  *in_FS_OFFSET = (int)ppcVar2;
  pcStack_194 = FUN_004dd025;
  FUN_00403e30((int *)&local_170);
  FUN_0040479c((int)local_16c,(int)&DAT_004082d4);
  FUN_00403e30((int *)&local_14);
  FUN_00403e30(&local_c);
  return;
}


