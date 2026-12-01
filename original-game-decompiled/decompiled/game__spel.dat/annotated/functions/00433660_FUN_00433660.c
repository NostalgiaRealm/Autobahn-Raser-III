
/* ==== FUN_00433660 @ 00433660 ==== 
 * signature: undefined __stdcall FUN_00433660(void)
 * body: 00433660-004336e3
 */

void FUN_00433660(void)

{
  FILE *pFVar1;
  int iVar2;
  
  pFVar1 = (FILE *)FUN_005a8084(PTR_s_VDYNS_DAT_005ec048,&DAT_005ee6a4);
  if (pFVar1 != (FILE *)0x0) {
    FUN_005a82fd((char *)&DAT_0070d970,0x268,100,(int *)pFVar1);
    FUN_005a7fdc(pFVar1);
    return;
  }
  FUN_004dc330(0,10,200,(byte *)s_____Could_not_save_file_____005ee6a8);
  iVar2 = FUN_004dd120(0x20);
  while (iVar2 == 0) {
    iVar2 = FUN_004dd120(0x20);
  }
  FUN_00431ec0(0x20);
  FUN_004dc330(0,0,200,(byte *)s__005ee6c4);
  return;
}


