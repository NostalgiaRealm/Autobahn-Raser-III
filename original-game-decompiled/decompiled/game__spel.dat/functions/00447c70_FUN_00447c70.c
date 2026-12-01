
/* ==== FUN_00447c70 @ 00447c70 ==== 
 * signature: undefined4 __stdcall FUN_00447c70(void)
 * body: 00447c70-00447dc3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00447dc4-00447dcb
 */

undefined4 FUN_00447c70(void)

{
  uint uVar1;
  
  FUN_004d9360((byte *)s_set_xvga_vars_allowmodex_005f40c4);
  FUN_004d9b40(1,0x40,1);
  FUN_004d9360((byte *)s_set_xvga_vars_RESOLUTION_005f40e0);
  switch(DAT_005f3658) {
  case 0:
    FUN_004d9b40(2,0,0);
    FUN_004d9b40(0,0,0);
    return 0;
  case 1:
    FUN_004d9b40(2,0,0);
    FUN_004d9b40(0,3,0);
    return 0;
  case 2:
    FUN_004d9b40(2,0,0);
    FUN_004d9b40(0,9,0);
    return 1;
  case 3:
    FUN_004d9b40(2,1,0);
    uVar1 = 9;
    break;
  case 4:
    FUN_004d9b40(2,1,0);
    uVar1 = 10;
    break;
  case 5:
    FUN_004d9b40(2,0,0);
    FUN_004d9b40(0,6,0);
    FUN_004d2a30(1);
    return 1;
  case 6:
    FUN_004d9b40(2,1,0);
    uVar1 = 6;
    break;
  case 7:
    FUN_004d9b40(2,1,0);
    uVar1 = 0xb;
    break;
  case 8:
    FUN_004d9b40(2,1,0);
    uVar1 = 0xc;
    break;
  case 9:
    FUN_004d9b40(2,1,0);
    uVar1 = 0xd;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s___Illegal_r_005f411c);
  }
  FUN_004d9b40(0,uVar1,0);
  DAT_005f36d4 = 1;
  FUN_00447c30();
  return 1;
}


