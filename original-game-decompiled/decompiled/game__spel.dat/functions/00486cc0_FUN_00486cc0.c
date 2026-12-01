
/* ==== FUN_00486cc0 @ 00486cc0 ==== 
 * signature: undefined __thiscall FUN_00486cc0(void * this, undefined4 * param_1)
 * body: 00486cc0-00486da8;00486dac-00486e19;00486e1d-00486e22
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00486da9-00486dab 00486e1a-00486e1c
 */

void __thiscall FUN_00486cc0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_40 [15];
  undefined4 *puStack_4;
  
  if (DAT_007962c5 == 0) {
    *(undefined1 *)((int)this + 0x89) = 0;
  }
  else {
    *(undefined1 *)((int)this + 0x89) = 1;
  }
  FUN_004caee0(&DAT_00796008,(uint)(*(char *)((int)this + 0x88) != '\0'));
  if ((*(char *)((int)this + 0x8a) != '\0') && (*(char *)((int)this + 0x8b) != '\0')) {
    (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,1);
    (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x13,5);
    (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x14,6);
  }
  puVar2 = &DAT_007961e4;
  puVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  puVar2 = &DAT_007962e8;
  puVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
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
  puVar2 = &DAT_007961a4;
  puVar3 = (undefined4 *)&stack0xffffffb4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)&stack0xffffffb4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puStack_4 = *puVar2;
    puVar2 = puVar2 + 1;
    puStack_4 = puStack_4 + 1;
  }
  puVar2 = (undefined4 *)((int)this + 0x48);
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
  return;
}


