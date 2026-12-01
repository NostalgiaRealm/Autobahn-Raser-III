
/* ==== FUN_004d52b0 @ 004d52b0 ==== 
 * signature: void * __thiscall FUN_004d52b0(void * this, undefined4 * param_1)
 * body: 004d52b0-004d52d1;004d52d5-004d5306;004d530a-004d5328;004d5335-004d5398
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d52d2-004d52d4 004d5307-004d5309 004d5329-004d5334
 */

void * __thiscall FUN_004d52b0(void *this,undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
  }
  pcVar6 = (char *)*param_1;
  uVar3 = 0xffffffff;
  pcVar7 = pcVar6;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  if (this != param_1) {
    if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_assignment_to_a_n_00608e08);
    }
    if (*(int *)((int)this + 4) == 0) {
      puVar2 = operator_new(uVar3);
    }
    else {
      if (*(int *)((int)this + 4) != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____unknown_string_status_00608da0);
      }
      FUN_00599079(*(LPVOID *)this);
      puVar2 = operator_new(uVar3);
    }
    *(undefined4 **)this = puVar2;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    uVar4 = 0xffffffff;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = *(char **)this;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    *(uint *)((int)this + 8) = uVar3;
    *(undefined4 *)((int)this + 4) = 1;
  }
  return this;
}


