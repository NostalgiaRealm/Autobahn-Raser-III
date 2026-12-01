
/* ==== FUN_0048400e @ 0048400e ==== 
 * signature: int __register FUN_0048400e(void)
 * body: 0048400e-00484108
 */

int FUN_0048400e(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  HMODULE hModule;
  int iVar4;
  FARPROC pFVar5;
  undefined4 *puVar6;
  short *psVar7;
  int unaff_ESI;
  
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  hModule = DAT_00522494;
  if (DAT_00522494 == (HMODULE)0x0) {
    hModule = FUN_00483b51();
    if (hModule == (HMODULE)0x0) {
      FUN_00483fd9();
      hModule = (HMODULE)0x0;
      goto LAB_004840da;
    }
    bVar2 = true;
    iVar4 = FUN_00483de0();
    if (iVar4 == 0) goto LAB_004840da;
    bVar3 = true;
  }
  FUN_00483ad0();
  bVar1 = true;
  pFVar5 = GetProcAddress(hModule,s_DbiInitFn_0052255c);
  if ((pFVar5 != (FARPROC)0x0) && (iVar4 = (*pFVar5)(), (short)iVar4 == 0)) {
    if (DAT_00522498 == 0) {
      puVar6 = (undefined4 *)FUN_00483c2b();
      *puVar6 = hModule;
      FUN_00483c35();
    }
    psVar7 = (short *)FUN_00483c2b();
    *psVar7 = *psVar7 + 1;
    FUN_00483c35();
    FUN_00483b39();
    return unaff_ESI;
  }
LAB_004840da:
  if ((hModule != (HMODULE)0x0) && (bVar2)) {
    FreeLibrary(hModule);
  }
  if (bVar3) {
    FUN_00483def();
  }
  if (bVar1) {
    FUN_00483b39();
  }
  return unaff_ESI;
}


