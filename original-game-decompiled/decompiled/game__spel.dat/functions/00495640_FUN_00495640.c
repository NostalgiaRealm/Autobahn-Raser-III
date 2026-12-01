
/* ==== FUN_00495640 @ 00495640 ==== 
 * signature: undefined __fastcall FUN_00495640(int param_1)
 * body: 00495640-00495686;0049568a-004956c2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00495687-00495689
 */

void __fastcall FUN_00495640(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = DAT_0062d860 + 1;
  *(int *)(param_1 + 0x48) = iVar2;
  pvVar1 = operator_new(iVar2 * 0xc);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  *(void **)(param_1 + 0x44) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x48)) {
      iVar3 = 0;
      do {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x44) + iVar3);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0xc;
        *puVar4 = DAT_0076d580;
        puVar4[1] = DAT_0076d584;
        puVar4[2] = DAT_0076d588;
      } while (iVar2 < *(int *)(param_1 + 0x48));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Not_enough_memory_for_or_0060269c);
}


