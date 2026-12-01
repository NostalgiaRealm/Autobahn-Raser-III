
/* ==== FUN_1000_06c0 @ 1000:06c0 ==== 
 * signature: undefined __stdcall16near FUN_1000_06c0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000:06c0-1000:078c
 */

/* WARNING: Removing unreachable block (ram,0x10000738) */
/* WARNING: Removing unreachable block (ram,0x10000704) */
/* WARNING: Removing unreachable block (ram,0x1000077a) */
/* WARNING: Removing unreachable block (ram,0x1000075b) */

void FUN_1000_06c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (((DAT_1008_00e4 <= param_1) && (DAT_1008_0246 != 0)) && (param_1 < 3)) goto LAB_1000_078a;
  if ((DAT_1008_0140 != 0) && ((param_3 & 0x8000) != 0)) {
    if (param_4 == 0) goto LAB_1000_078a;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1000_078a;
    if ((param_4 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_3 + (uint)CARRY2((uint)uVar3,param_2)) < 0)
      goto LAB_1000_078a;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_3 + (uint)CARRY2((uint)uVar3,param_2)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1000_078a;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_1 + 0xea) = *(byte *)(param_1 + 0xea) & 0xfd;
  }
LAB_1000_078a:
  FUN_1000_0633();
  return;
}


