
/* ==== FUN_0040dd34 @ 0040dd34 ==== 
 * signature: HGLOBAL __register FUN_0040dd34(void)
 * body: 0040dd34-0040dda8
 */

HGLOBAL FUN_0040dd34(void)

{
  undefined4 *puVar1;
  HMODULE hModule;
  HRSRC pHVar2;
  HGLOBAL pvVar3;
  
  if (*(int *)PTR_DAT_0050a678 == 0) {
    pvVar3 = (HGLOBAL)0x0;
    for (puVar1 = *(undefined4 **)PTR_DAT_0050a98c; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      hModule = (HMODULE)puVar1[1];
      pHVar2 = FindResourceA(hModule,"DVCLAL",(LPCSTR)0xa);
      pvVar3 = LoadResource(hModule,pHVar2);
      if (pvVar3 != (HGLOBAL)0x0) break;
    }
  }
  else {
    pHVar2 = FindResourceA(*(HMODULE *)PTR_DAT_0050a678,"DVCLAL",(LPCSTR)0xa);
    pvVar3 = LoadResource(*(HMODULE *)PTR_DAT_0050a678,pHVar2);
  }
  if (pvVar3 == (HGLOBAL)0x0) {
    FUN_0040dce0();
  }
  return pvVar3;
}


