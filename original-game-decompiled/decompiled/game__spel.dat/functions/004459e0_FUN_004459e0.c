
/* ==== FUN_004459e0 @ 004459e0 ==== 
 * signature: undefined __cdecl FUN_004459e0(undefined4 param_1, undefined4 param_2)
 * body: 004459e0-00445a3b;00445a40-00445a8c;00445a90-00445a90
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00445a3c-00445a3f 00445a8d-00445a8f
 */

void __cdecl FUN_004459e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00447c20();
  if (iVar1 == 1) {
    FUN_004da500(DAT_0079b660);
    iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                      (DAT_0079b660,param_1,DAT_00748440,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____blitting_error___s___005f3348);
    }
  }
  else if (iVar1 == 2) {
    FUN_004da500(DAT_0079b640);
    iVar1 = (**(code **)(*DAT_0079b640 + 0x14))
                      (DAT_0079b640,param_1,DAT_00748440,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____blitting_error___s___005f3388);
    }
  }
  return;
}


