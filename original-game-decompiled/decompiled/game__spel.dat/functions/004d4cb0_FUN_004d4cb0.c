
/* ==== FUN_004d4cb0 @ 004d4cb0 ==== 
 * signature: undefined __cdecl FUN_004d4cb0(undefined4 param_1)
 * body: 004d4cb0-004d4cf6;004d4cfa-004d4d60;004d4d64-004d4dab
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d4cf7-004d4cf9 004d4d61-004d4d63 004d4dac-004d4db0
 */

void __cdecl FUN_004d4cb0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  switch(param_1) {
  case 1:
  case 3:
    break;
  case 2:
  case 4:
    puVar2 = (undefined4 *)0x0;
    if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__sort__s__d__of_00608d64);
    }
    iVar1 = 0;
    if (0 < DAT_00796544) {
      do {
        if (*(char *)(DAT_00796550 + iVar1) != '\x01') break;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00796544);
    }
    FUN_005a843b(DAT_00796540,puVar2,0xc,FUN_004d4f80);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____unknown_sort_method___d_00608d24);
  }
  puVar2 = (undefined4 *)0x0;
  if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__sort__s__d__of_00608d64);
  }
  iVar1 = 0;
  if (0 < DAT_00796544) {
    do {
      if (*(char *)(DAT_00796550 + iVar1) != '\x01') break;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00796544);
  }
  FUN_005a843b(DAT_00796540,puVar2,0xc,FUN_004d4dd0);
  return;
}


