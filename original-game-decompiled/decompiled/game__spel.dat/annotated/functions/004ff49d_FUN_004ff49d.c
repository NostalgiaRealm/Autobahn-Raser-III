
/* ==== FUN_004ff49d @ 004ff49d ==== 
 * signature: undefined __thiscall FUN_004ff49d(void * this, undefined4 param_1, int param_2)
 * body: 004ff49d-004ff508
 */

void __thiscall FUN_004ff49d(void *this,undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  uint *puVar3;
  int unaff_ESI;
  int in_stack_00000018;
  
  puVar2 = FUN_0047a1b0(this,(undefined1 *)&param_1);
  puVar3 = (uint *)&DAT_005c9368;
  if (*(uint **)(puVar2 + 4) != (uint *)0x0) {
    puVar3 = *(uint **)(puVar2 + 4);
  }
  FUN_005a95cc(*(LPVOID *)(*(int *)(unaff_ESI + 4) + in_stack_00000018));
  puVar3 = FUN_005b9582(puVar3);
  *(uint **)(*(int *)(unaff_ESI + 4) + in_stack_00000018) = puVar3;
  if (param_2 != 0) {
    cVar1 = *(char *)(param_2 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(param_2 + -1) = cVar1 + -1;
      return;
    }
    FUN_00599079((char *)(param_2 + -1));
    return;
  }
  return;
}


