
/* ==== FUN_004d92a4 @ 004d92a4 ==== 
 * signature: undefined __register FUN_004d92a4(undefined4 * param_1, int param_2, int param_3)
 * body: 004d92a4-004d9331;004d933c-004d93b4;004d93bf-004d9418;004d9423-004d9455;004d9460-004d950d;004d9518-004d9558;004d9563-004d95af;004d95ba-004d966d
 */

void FUN_004d92a4(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  DWORD DVar3;
  int *in_FS_OFFSET;
  undefined **ppuVar4;
  undefined **ppuStack_1b8;
  code *pcStack_1b4;
  undefined4 **ppuStack_1b0;
  code *pcStack_1ac;
  undefined **ppuStack_1a8;
  code *pcStack_1a4;
  undefined **ppuStack_1a0;
  code *pcStack_19c;
  undefined1 *puStack_198;
  code *pcStack_194;
  undefined1 *puStack_190;
  int iStack_18c;
  code *pcStack_188;
  undefined1 *puStack_184;
  undefined4 *local_174;
  undefined *local_170;
  WORD local_16c [6];
  code *local_160;
  undefined4 *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_170 = (undefined *)0x0;
  local_174 = (undefined4 *)0x0;
  local_14 = (undefined **)0x0;
  puStack_184 = (undefined1 *)0x4d92d2;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_2);
  puStack_184 = (undefined1 *)0x4d92e3;
  FUN_004046d0((int)local_16c,(int)&DAT_004082d4);
  pcStack_188 = thunk_FUN_004038d4;
  iStack_18c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_18c;
  pcStack_194 = thunk_FUN_004036cc;
  puStack_198 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_198;
  pcStack_19c = (code *)0x0;
  ppuStack_1a0 = &local_170;
  pcStack_1a4 = (code *)0x4d9317;
  puStack_190 = &stack0xfffffffc;
  puStack_184 = &stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"InstallLog");
  pcStack_1a4 = (code *)0x4d9328;
  FUN_00487434(*(int **)(local_10 + 0x40),local_170);
  *in_FS_OFFSET = (int)ppuStack_1a0;
  puStack_198 = (undefined1 *)0x4d934d;
  (**(code **)(**(int **)(local_10 + 0x40) + 0x6c))(*(int **)(local_10 + 0x40),&local_174);
  puStack_198 = (undefined1 *)0x4d9363;
  FUN_004040f8((int *)&local_170,(undefined4 *)"C:\\WINDOWS\\DAVILEX\\UNINSTAL.EXE ",local_174);
  puStack_198 = (undefined1 *)0x4d9374;
  FUN_00487434(*(int **)(local_10 + 0x24),local_170);
  pcStack_19c = thunk_FUN_004036cc;
  ppuStack_1a0 = (undefined **)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&ppuStack_1a0;
  pcStack_1a4 = (code *)0x0;
  ppuStack_1a8 = &local_170;
  pcStack_1ac = (code *)0x4d939a;
  puStack_198 = &stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"Helpfile");
  pcStack_1ac = (code *)0x4d93ab;
  FUN_00487434(*(int **)(local_10 + 0x30),local_170);
  ppuVar4 = ppuStack_1a0;
  *in_FS_OFFSET = (int)ppuStack_1a8;
  iVar1 = **(int **)(local_10 + 0x30);
  ppuStack_1a0 = (undefined **)0x4d93ca;
  cVar2 = (**(code **)(iVar1 + 0x4c))(*(int **)(local_10 + 0x30),iVar1,ppuVar4);
  if (cVar2 != '\0') {
    ppuStack_1a0 = (undefined **)0x4d93df;
    (**(code **)(**(int **)(local_10 + 0x30) + 0x6c))(*(int **)(local_10 + 0x30),&local_170);
    if (local_170 != (undefined *)0x0) goto LAB_004d94cd;
  }
  pcStack_1a4 = thunk_FUN_004036cc;
  ppuStack_1a8 = (undefined **)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&ppuStack_1a8;
  pcStack_1ac = (code *)0x0;
  ppuStack_1b0 = &local_14;
  pcStack_1b4 = (code *)0x4d940f;
  ppuStack_1a0 = (undefined **)&stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"Systeem directory");
  *in_FS_OFFSET = (int)ppuStack_1a8;
  if ((undefined **)local_14 == (undefined **)0x0) {
    pcStack_1a4 = thunk_FUN_004036cc;
    ppuStack_1a8 = (undefined **)*in_FS_OFFSET;
    *in_FS_OFFSET = (int)&ppuStack_1a8;
    pcStack_1ac = (code *)0x0;
    ppuStack_1b0 = &local_14;
    pcStack_1b4 = (code *)0x4d944c;
    ppuStack_1a0 = (undefined **)&stack0xfffffffc;
    (**(code **)*local_8)(local_8,local_c,"System directory");
    *in_FS_OFFSET = (int)ppuStack_1a8;
  }
  if ((undefined **)local_14 != (undefined **)0x0) {
    ppuStack_1a0 = (undefined **)0x4d9479;
    FUN_004040f8((int *)&local_170,local_14,(undefined4 *)"\\*.hlp");
    ppuStack_1a0 = (undefined **)0x4d948f;
    DVar3 = FUN_00409614(local_170,0x20,local_16c);
    if (DVar3 == 0) {
      ppuStack_1a0 = (undefined **)local_14;
      pcStack_1a4 = (code *)&DAT_004d9720;
      pcStack_19c = local_160;
      pcStack_1ac = (code *)0x4d94b1;
      FUN_0040416c((int *)&local_170,3);
      pcStack_1ac = (code *)0x4d94c2;
      FUN_00487434(*(int **)(local_10 + 0x30),local_170);
    }
    ppuStack_1a0 = (undefined **)0x4d94cd;
    FUN_00409688((int)local_16c);
  }
LAB_004d94cd:
  pcStack_1a4 = thunk_FUN_004036cc;
  ppuStack_1a8 = (undefined **)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&ppuStack_1a8;
  pcStack_1ac = (code *)0x0;
  ppuStack_1b0 = (undefined4 **)&local_170;
  pcStack_1b4 = (code *)0x4d94f3;
  ppuStack_1a0 = (undefined **)&stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"LeesMij");
  pcStack_1b4 = (code *)0x4d9504;
  FUN_00487434(*(int **)(local_10 + 0x34),local_170);
  *in_FS_OFFSET = (int)ppuStack_1b0;
  pcStack_1ac = thunk_FUN_004036cc;
  ppuStack_1b0 = (undefined4 **)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&ppuStack_1b0;
  pcStack_1b4 = (code *)0x0;
  ppuStack_1b8 = &local_170;
  ppuStack_1a8 = (undefined **)&stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"ReleaseVersion");
  FUN_00487434(*(int **)(local_10 + 0x2c),local_170);
  *in_FS_OFFSET = (int)ppuStack_1b8;
  pcStack_1b4 = thunk_FUN_004036cc;
  ppuStack_1b8 = (undefined **)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&ppuStack_1b8;
  ppuVar4 = &local_170;
  ppuStack_1b0 = (undefined4 **)&stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"ReleaseDate",ppuVar4,0);
  FUN_0040bf28((int)local_170);
  FUN_00495474(*(int **)(local_10 + 0x38));
  *in_FS_OFFSET = (int)ppuVar4;
  ppuStack_1b8 = (undefined **)0x4d95c7;
  FUN_004d83f0(local_10,(byte *)"SystemSummary");
  ppuStack_1b8 = (undefined **)0x4d95d4;
  FUN_004d83f0(local_10,(byte *)"CPUandBIOS");
  ppuStack_1b8 = (undefined **)0x4d95e1;
  FUN_004d83f0(local_10,(byte *)"VideoSystem");
  ppuStack_1b8 = (undefined **)0x4d95ee;
  FUN_004d83f0(local_10,(byte *)"WindowsMemory");
  ppuStack_1b8 = (undefined **)0x4d95fb;
  FUN_004d83f0(local_10,(byte *)"Drives");
  ppuStack_1b8 = (undefined **)0x4d9608;
  FUN_004d83f0(local_10,(byte *)"Printer");
  ppuStack_1b8 = (undefined **)0x4d9615;
  FUN_004d83f0(local_10,(byte *)"Windows");
  ppuStack_1b8 = (undefined **)0x4d9622;
  FUN_004d83f0(local_10,(byte *)"InstallLog");
  ppuStack_1b8 = (undefined **)0x4d962f;
  FUN_004d83f0(local_10,(byte *)"SystemFiles");
  *in_FS_OFFSET = (int)pcStack_1b4;
  pcStack_1ac = FUN_004d9675;
  ppuStack_1b0 = (undefined4 **)0x4d964c;
  FUN_00403e54((int *)&local_174,2);
  ppuStack_1b0 = (undefined4 **)0x4d965d;
  FUN_0040479c((int)local_16c,(int)&DAT_004082d4);
  ppuStack_1b0 = (undefined4 **)0x4d9665;
  FUN_00403e30((int *)&local_14);
  ppuStack_1b0 = (undefined4 **)0x4d966d;
  FUN_00403e30(&local_c);
  return;
}


