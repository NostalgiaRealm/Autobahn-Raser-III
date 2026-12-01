
/* ==== FUN_004796f2 @ 004796f2 ==== 
 * signature: int __register FUN_004796f2(void)
 * body: 004796f2-004797ec
 */

int FUN_004796f2(void)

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
  hModule = DAT_0050935c;
  if (DAT_0050935c == (HMODULE)0x0) {
    hModule = FUN_00479235();
    if (hModule == (HMODULE)0x0) {
      FUN_004796bd();
      hModule = (HMODULE)0x0;
      goto LAB_004797be;
    }
    bVar2 = true;
    iVar4 = FUN_004794c4();
    if (iVar4 == 0) goto LAB_004797be;
    bVar3 = true;
  }
  FUN_004791b4();
  bVar1 = true;
  pFVar5 = GetProcAddress(hModule,s_DbiInitFn_00509424);
  if ((pFVar5 != (FARPROC)0x0) && (iVar4 = (*pFVar5)(), (short)iVar4 == 0)) {
    if (DAT_00509360 == 0) {
      puVar6 = (undefined4 *)FUN_0047930f();
      *puVar6 = hModule;
      FUN_00479319();
    }
    psVar7 = (short *)FUN_0047930f();
    *psVar7 = *psVar7 + 1;
    FUN_00479319();
    FUN_0047921d();
    return unaff_ESI;
  }
LAB_004797be:
  if ((hModule != (HMODULE)0x0) && (bVar2)) {
    FreeLibrary(hModule);
  }
  if (bVar3) {
    FUN_004794d3();
  }
  if (bVar1) {
    FUN_0047921d();
  }
  return unaff_ESI;
}


