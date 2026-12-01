
/* ==== FUN_00486e30 @ 00486e30 ==== 
 * signature: undefined __thiscall FUN_00486e30(void * this, undefined4 * param_1)
 * body: 00486e30-00486e84;00486e88-00486ed4;00486ed8-00486f18;00486f1c-00486f5a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00486e85-00486e87 00486ed5-00486ed7 00486f19-00486f1b
 */

void __thiscall FUN_00486e30(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_40 [15];
  undefined4 *puStack_4;
  
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar2 = local_40;
  puVar3 = &DAT_007961e4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,2,&DAT_007961e4);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  puVar2 = puStack_4;
  puVar3 = (undefined4 *)&stack0xffffffb4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)&stack0xffffffb4;
  puVar3 = &DAT_007961a4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,3,&DAT_007961a4);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  if (DAT_007962ad != 1) {
    DAT_007962ad = 1;
    iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,7,1);
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____ZBUFFER__error_setting_005f1d04);
    }
  }
  if ((*(char *)((int)this + 0x8a) != '\0') && (*(char *)((int)this + 0x8b) != '\0')) {
    (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,0);
  }
  FUN_004caee0(&DAT_00796008,(uint)*(byte *)((int)this + 0x89));
  return;
}


