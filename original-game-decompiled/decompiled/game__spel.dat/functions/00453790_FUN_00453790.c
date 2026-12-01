
/* ==== FUN_00453790 @ 00453790 ==== 
 * signature: undefined4 __cdecl FUN_00453790(int param_1)
 * body: 00453790-004537b3;00453803-0045380f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00453810-00453812
 */

undefined4 __cdecl FUN_00453790(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xf0;
  switch(*(undefined4 *)(iVar2 + 0x2c + DAT_00770c00)) {
  case 0:
    goto switchD_004537ad_caseD_0;
  case 1:
    FUN_0045b830(param_1,param_1);
    *(undefined4 *)(iVar2 + 0x2c + DAT_00770c00) = 2;
    return 1;
  case 2:
    cVar1 = FUN_004a4b40(*(int *)(iVar2 + 0x10 + DAT_00770c00));
    if (cVar1 == '\0') {
      *(undefined4 *)(iVar2 + 0x2c + DAT_00770c00) = 3;
      return 1;
    }
switchD_004537ad_caseD_0:
    return 1;
  case 3:
    *(undefined4 *)(iVar2 + 0x2c + DAT_00770c00) = 0;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Letter_emitter_has_illeg_005f8414);
  }
}


