
/* ==== FUN_004e8830 @ 004e8830 ==== 
 * signature: undefined4 __cdecl FUN_004e8830(int param_1)
 * body: 004e8830-004e8871;004e8875-004e8999
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e8872-004e8874
 */

undefined4 __cdecl FUN_004e8830(int param_1)

{
  UINT UVar1;
  int iVar2;
  char *pcVar3;
  CHAR aCStack_64 [100];
  
  if (DAT_0079bb84 != 0) {
    return 0;
  }
  DAT_0079bb30 = LocalAlloc(0x40,param_1 * 8);
  if (DAT_0079bb30 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_not_enough_memory_0060ccc4);
  }
  iVar2 = 0;
  DAT_0079bb34 = param_1;
  if (0 < param_1) {
    do {
      FUN_005a7df9(aCStack_64,&DAT_0060ccbc);
      *(int *)((int)DAT_0079bb30 + iVar2 * 8) = iVar2;
      UVar1 = GetDriveTypeA(aCStack_64);
      switch(UVar1) {
      case 0:
        pcVar3 = s__s___UNAVAILABLE_0060cca8;
        *(undefined4 *)((int)DAT_0079bb30 + iVar2 * 8 + 4) = 0;
        break;
      case 1:
        pcVar3 = s__s___UNAVAILABLE_0060cca8;
        *(undefined4 *)((int)DAT_0079bb30 + iVar2 * 8 + 4) = 0;
        break;
      case 2:
        pcVar3 = s__s___FLOPPY_0060cc64;
        *(undefined4 *)((int)DAT_0079bb30 + iVar2 * 8 + 4) = 1;
        break;
      case 3:
        pcVar3 = s__s___HDD_0060cc80;
        *(undefined4 *)((int)DAT_0079bb30 + iVar2 * 8 + 4) = 2;
        break;
      case 4:
        pcVar3 = s__s___NETWORK_0060cc98;
        *(undefined4 *)((int)DAT_0079bb30 + iVar2 * 8 + 4) = 4;
        break;
      case 5:
        pcVar3 = s__s___CDROM_0060cc8c;
        *(undefined4 *)((int)DAT_0079bb30 + iVar2 * 8 + 4) = 3;
        break;
      case 6:
        pcVar3 = s__s___RAM_0060cc74;
        *(undefined4 *)((int)DAT_0079bb30 + iVar2 * 8 + 4) = 5;
        break;
      default:
        goto switchD_004e88ba_default;
      }
      FUN_004d9360((byte *)pcVar3);
switchD_004e88ba_default:
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  DAT_0079bb84 = 1;
  return 0;
}


