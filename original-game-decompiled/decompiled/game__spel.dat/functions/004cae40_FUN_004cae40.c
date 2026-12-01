
/* ==== FUN_004cae40 @ 004cae40 ==== 
 * signature: undefined __fastcall FUN_004cae40(void * param_1)
 * body: 004cae40-004cae65;004cae69-004caeb0;004caeb4-004caed6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cae66-004cae68 004caeb1-004caeb3
 */

void __fastcall FUN_004cae40(void *param_1)

{
  int iVar1;
  char *pcStack_1a4;
  undefined1 *puStack_1a0;
  undefined4 auStack_198 [48];
  undefined4 auStack_d8 [3];
  char acStack_cc [204];
  
  puStack_1a0 = (undefined1 *)auStack_198;
  if (*(int *)((int)param_1 + 0x274) != 1) {
    puStack_1a0 = (undefined1 *)0xd4;
    pcStack_1a4 = s___d3dev_h_00606e34;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  acStack_cc[0] = -0x34;
  acStack_cc[1] = '\0';
  acStack_cc[2] = '\0';
  acStack_cc[3] = '\0';
  auStack_198[0] = 0xcc;
  pcStack_1a4 = acStack_cc;
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0xc))(*(int **)((int)param_1 + 0x25c));
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_getting_device_ca_00607f24);
  }
  FUN_004d3c10(param_1,auStack_d8,&pcStack_1a4);
  FUN_004d4290(param_1);
  return;
}


