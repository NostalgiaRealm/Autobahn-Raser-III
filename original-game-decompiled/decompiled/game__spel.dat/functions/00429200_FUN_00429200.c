
/* ==== FUN_00429200 @ 00429200 ==== 
 * signature: undefined __cdecl FUN_00429200(void)
 * body: 00429200-00429293;00429297-004292d7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00429294-00429296
 */

void __cdecl FUN_00429200(void)

{
  char cVar1;
  LPCSTR pCVar2;
  FILE *pFVar3;
  undefined1 local_1c [4];
  LPCSTR local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb4a2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004a07d0(local_1c,PTR_s_VDYNS_DAT_005ec048);
  local_4 = 0;
  pCVar2 = local_18;
  if (local_18 == (LPCSTR)0x0) {
    pCVar2 = &DAT_005c9368;
  }
  pFVar3 = (FILE *)FUN_005a8084(pCVar2,&DAT_005ec338);
  if (pFVar3 != (FILE *)0x0) {
    FUN_005a8215((char *)&DAT_0070d970,0x268,100,(int *)pFVar3);
    FUN_005a7fdc(pFVar3);
    if (local_18 != (LPCSTR)0x0) {
      cVar1 = local_18[-1];
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        local_18[-1] = cVar1 + -1;
        ExceptionList = local_c;
        return;
      }
      FUN_00599079(local_18 + -1);
    }
    ExceptionList = local_c;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Could_not_open_file__s_005ec35c);
}


