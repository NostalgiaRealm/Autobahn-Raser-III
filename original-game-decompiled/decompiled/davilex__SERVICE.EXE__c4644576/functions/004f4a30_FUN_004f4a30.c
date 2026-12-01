
/* ==== FUN_004f4a30 @ 004f4a30 ==== 
 * signature: undefined __register FUN_004f4a30(undefined4 * param_1, int param_2, int param_3)
 * body: 004f4a30-004f4ab7;004f4ac2-004f4b94
 */

void FUN_004f4a30(undefined4 *param_1,int param_2,int param_3)

{
  DWORD DVar1;
  int *in_FS_OFFSET;
  code **ppcVar2;
  code *pcStack_198;
  code *pcStack_194;
  undefined1 *puStack_190;
  int iStack_18c;
  code *pcStack_188;
  undefined1 *puStack_184;
  int local_174;
  undefined *local_170;
  WORD local_16c [6];
  undefined4 **local_160;
  code *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_174 = 0;
  local_170 = (undefined *)0x0;
  local_14 = (code *)0x0;
  puStack_184 = (undefined1 *)0x4f4a5e;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_2);
  puStack_184 = (undefined1 *)0x4f4a6f;
  FUN_00404818((int)local_16c,(int)&DAT_004085f8);
  pcStack_188 = thunk_FUN_0040391c;
  iStack_18c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_18c;
  puStack_190 = (undefined1 *)0x4f4a8b;
  puStack_184 = &stack0xfffffffc;
  FUN_004f0dec(local_8,local_c);
  pcStack_194 = thunk_FUN_00403668;
  pcStack_198 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_198;
  ppcVar2 = &local_14;
  puStack_190 = &stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"RunPath",ppcVar2,0);
  *in_FS_OFFSET = (int)ppcVar2;
  if (local_14 != (code *)0x0) {
    pcStack_198 = (code *)0x4f4adb;
    FUN_004041c0((int *)&local_170,(undefined4 *)local_14,(undefined4 *)"\\*.hlp");
    pcStack_198 = (code *)0x4f4af1;
    DVar1 = FUN_004099f8(local_170,0x20,local_16c);
    if (DVar1 == 0) {
      pcStack_198 = local_14;
      FUN_00404234(&local_174,3);
      FUN_004908c8(*(int **)(local_10 + 0x30),local_174);
      ppcVar2 = (code **)local_160;
    }
    FUN_00409a6c((int)local_16c);
  }
  FUN_004eff14(local_10,(byte *)"Printer");
  FUN_004eff14(local_10,(byte *)"Soundcard");
  FUN_004eff14(local_10,(byte *)"MCIdevices");
  *in_FS_OFFSET = (int)ppcVar2;
  pcStack_198 = FUN_004f4b9c;
  FUN_00403efc(&local_174,2);
  FUN_004048e4((int)local_16c,(int)&DAT_004085f8);
  FUN_00403ed8((int *)&local_14);
  FUN_00403ed8(&local_c);
  return;
}


