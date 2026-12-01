
/* ==== FUN_004c09c0 @ 004c09c0 ==== 
 * signature: undefined __thiscall FUN_004c09c0(void * this, int param_1)
 * body: 004c09c0-004c09e0;004c09e4-004c0a28;004c0a2c-004c0a53;004c0a57-004c0a7c;004c0a80-004c0ab9;004c0abd-004c0ac1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c09e1-004c09e3 004c0a29-004c0a2b 004c0a54-004c0a56 004c0a7d-004c0a7f 004c0aba-004c0abc
 */

void __thiscall FUN_004c09c0(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x274) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  if (*(int *)((int)this + 0x294) != param_1) {
    *(int *)((int)this + 0x294) = param_1;
    if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                      (*(int **)((int)this + 0x25c),1,*(undefined4 *)(DAT_00795f60 + param_1 * 0x48)
                      );
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
    }
  }
  return;
}


