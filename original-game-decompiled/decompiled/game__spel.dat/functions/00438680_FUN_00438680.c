
/* ==== FUN_00438680 @ 00438680 ==== 
 * signature: undefined __cdecl FUN_00438680(int param_1)
 * body: 00438680-0043869e;004386a2-004387f2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043869f-004386a1
 */

void __cdecl FUN_00438680(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((-1 < param_1) && (param_1 < 0xb)) {
    iVar4 = FUN_004b7ce0();
    iVar3 = DAT_00795e80;
    iVar2 = DAT_00770c00;
    iVar1 = DAT_00756808;
    (&DAT_0071e2c8)[param_1] = iVar4;
    iVar2 = *(int *)(iVar1 * 0xf0 + 0x24 + iVar2);
    iVar1 = iVar3 + iVar2 + 0x50 + iVar2 * 0xa8;
    FUN_004b8450((void *)(DAT_00774900 + iVar4 * 0x178),
                 *(undefined4 *)(iVar3 + iVar2 + 0x50 + iVar2 * 0xa8),*(float *)(iVar1 + 4) + 15.0,
                 *(undefined4 *)(iVar1 + 8));
    FUN_004b8740((void *)(DAT_00774900 + (&DAT_0071e2c8)[param_1] * 0x178),
                 *(undefined4 *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00),0x42c80000,0x41700000,0)
    ;
    FUN_004b8840((void *)(DAT_00774900 + (&DAT_0071e2c8)[param_1] * 0x178),
                 *(undefined4 *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00),0,0x41700000,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__init_topview_camera__illegal_ca_005ef864);
}


