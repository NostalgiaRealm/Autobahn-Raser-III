
/* ==== FUN_004384e0 @ 004384e0 ==== 
 * signature: undefined __cdecl FUN_004384e0(int param_1)
 * body: 004384e0-004384fd;00438501-004385d8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004384fe-00438500
 */

void __cdecl FUN_004384e0(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0xb)) {
    iVar1 = FUN_004b7ce0();
    (&DAT_0071e2c8)[param_1] = iVar1;
    FUN_004b8740((void *)(DAT_00774900 + iVar1 * 0x178),
                 *(undefined4 *)(DAT_0062e0c8 * 0xf0 + 0x24 + DAT_00770c00),0,0x41f00000,0xc2b40000)
    ;
    FUN_004b8840((void *)(DAT_00774900 + (&DAT_0071e2c8)[param_1] * 0x178),
                 *(undefined4 *)(DAT_0062e0c8 * 0xf0 + 0x24 + DAT_00770c00),0,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__init_temp_camera__illegal_camer_005ef7ec);
}


