
/* ==== FUN_004a7dec @ 004a7dec ==== 
 * signature: undefined __register FUN_004a7dec(void)
 * body: 004a7dec-004a7f2a
 */

void FUN_004a7dec(void)

{
  LPCSTR lpParameters;
  HWND hwnd;
  HINSTANCE pHVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpOperation;
  char *lpFile;
  undefined **ppuVar3;
  code *pcVar4;
  LPCSTR lpDirectory;
  undefined **ppuVar5;
  code *nShowCmd;
  undefined *local_1c;
  code *local_18;
  undefined1 *local_14;
  undefined *local_8;
  
  local_14 = &stack0xfffffffc;
  iVar2 = 5;
  do {
    local_8 = (undefined *)0x0;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_18 = thunk_FUN_004036bc;
  local_1c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  ppuVar3 = &local_8;
  FUN_0044ce60(*(int *)PTR_DAT_004ab8ac,(int *)&local_14);
  FUN_00409254(&DAT_004a7f40,&stack0xfffffff0,0,(int *)ppuVar3);
  nShowCmd = (code *)0x5;
  lpDirectory = "";
  lpParameters = FUN_004040a0(local_8);
  lpFile = "SERVICE.EXE";
  lpOperation = "open";
  hwnd = (HWND)FUN_004349e0(*(int **)(*(int *)PTR_DAT_004ab8ac + 0x38));
  pHVar1 = ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,(INT)nShowCmd);
  if ((int)pHVar1 < 0) {
    nShowCmd = (code *)0x4a7e70;
    thunk_FUN_00402808((uint)pHVar1);
  }
  if ((int)pHVar1 < 0x21) {
    FUN_00409254((byte *)"Error: could not start Davi-Service, returnvalue %d",&stack0xfffffff0,0,
                 (int *)&local_18);
    pcVar4 = local_18;
    FUN_004a8a9c(&DAT_004a8518,0,0x4a7fa4,(int)local_18);
    ppuVar3 = &local_1c;
    FUN_00405808(&PTR_DAT_004a7de4,(int *)&stack0xffffffdc);
    ppuVar5 = ppuVar3;
    FUN_00405808(&PTR_DAT_004a7ddc,(int *)&stack0xffffffd8);
    FUN_004a7cb0((int)ppuVar3,ppuVar3,(int *)&stack0xffffffe0);
    nShowCmd = pcVar4;
    FUN_0044ce60(*(int *)PTR_DAT_004ab8ac,(int *)&stack0xffffffd4);
    FUN_00409254((byte *)pcVar4,&stack0xfffffff0,0,(int *)ppuVar5);
    FUN_004529f8(local_1c,0,extraout_ECX);
  }
  *in_FS_OFFSET = nShowCmd;
  local_18 = FUN_004a7f32;
  local_1c = (undefined *)0x4a7f22;
  FUN_00403c80((int *)&stack0xffffffd4,7);
  local_1c = (undefined *)0x4a7f2a;
  FUN_00403c5c((int *)&local_8);
  return;
}


