
/* ==== FUN_00433110 @ 00433110 ==== 
 * signature: undefined __cdecl FUN_00433110(void)
 * body: 00433110-00433269;0043326d-004332ca
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043326a-0043326c
 */

void __cdecl FUN_00433110(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  LPCSTR pCVar4;
  FILE *pFVar5;
  undefined1 local_2c [4];
  LPCSTR local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_005bb6e0;
  pvStack_c = ExceptionList;
  local_28 = (LPCSTR)0x0;
  local_24 = 0;
  local_20 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00433060();
  do {
    do {
      iVar2 = FUN_004dd120(0x43);
    } while (iVar2 != 0);
    iVar2 = FUN_004dd120(0x11);
  } while ((iVar2 != 0) || (iVar2 = FUN_004dd120(0x20), iVar2 != 0));
  iVar2 = FUN_00432010(8);
  while (1 < iVar2) {
    switch(iVar2) {
    case 2:
      FUN_00432d80();
      break;
    case 3:
      FUN_00432210();
      break;
    case 4:
      FUN_00432820();
      break;
    case 5:
      FUN_00432a30();
      break;
    case 6:
      FUN_00432b50();
    }
    FUN_00433060();
    iVar2 = FUN_00432010(8);
  }
  if (iVar2 == 0) {
    puVar3 = FUN_004a07d0(local_1c,(byte *)s_PHYS_d_DAT_005ee62c);
    local_4._0_1_ = 1;
    FUN_00409410(local_2c,puVar3,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_18 != 0) {
      cVar1 = *(char *)(local_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079((char *)(local_18 + -1));
      }
      else {
        *(char *)(local_18 + -1) = cVar1 + -1;
      }
    }
    pCVar4 = local_28;
    if (local_28 == (LPCSTR)0x0) {
      pCVar4 = &DAT_005c9368;
    }
    pFVar5 = (FILE *)FUN_005a8084(pCVar4,&DAT_005ee638);
    if (pFVar5 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Could_not_save__s_file_005ee65c);
    }
    FUN_005a82fd(&DAT_0071ca18,0xf0,0x14,(int *)pFVar5);
    FUN_005a7fdc(pFVar5);
  }
  if (local_28 != (LPCSTR)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_28[-1] = cVar1 + -1;
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00599079(local_28 + -1);
  }
  ExceptionList = pvStack_c;
  return;
}


