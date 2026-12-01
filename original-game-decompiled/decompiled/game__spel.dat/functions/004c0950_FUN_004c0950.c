
/* ==== FUN_004c0950 @ 004c0950 ==== 
 * signature: undefined __thiscall FUN_004c0950(void * this, undefined4 * param_1)
 * body: 004c0950-004c0970;004c0974-004c09b2;004c09b6-004c09b8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c0971-004c0973 004c09b3-004c09b5
 */

void __thiscall FUN_004c0950(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 0x274) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  puVar2 = param_1;
  puVar3 = (undefined4 *)((int)this + 0x21c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,param_1);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  return;
}


