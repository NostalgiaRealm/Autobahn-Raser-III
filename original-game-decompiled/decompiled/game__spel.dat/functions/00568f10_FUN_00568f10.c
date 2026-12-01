
/* ==== FUN_00568f10 @ 00568f10 ==== 
 * signature: undefined __fastcall FUN_00568f10(void * param_1)
 * body: 00568f10-00568fb8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00568f10(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  
  for (iVar1 = *(int *)((int)param_1 + 0x30); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    iVar3 = iVar1 + 0x20;
    iVar2 = 3;
    do {
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x40fe2400;
      iVar3 = *(int *)(iVar3 + 8);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  for (iVar1 = *(int *)((int)param_1 + 0x30); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if (*(char *)(iVar1 + 0x19) == '\0') {
      pvVar4 = (void *)(iVar1 + 0x20);
      iVar3 = 3;
      do {
        if ((((*(int *)((int)pvVar4 + 0x20) == 0) && (*(int *)((int)pvVar4 + 0x24) == 0x40fe2400))
            && (*(char *)(*(int *)((int)pvVar4 + 4) + 0x19) == '\0')) &&
           ((*(char *)(*(int *)(*(int *)((int)pvVar4 + 0x14) + 4) + 0x19) == '\0' &&
            (iVar2 = FUN_00567120(param_1,pvVar4), iVar2 == -1)))) {
          FUN_005aa490((byte *)s_Terminal_object_has_identical_tr_00618d4c);
          _DAT_00000000 = 0;
        }
        pvVar4 = *(void **)((int)pvVar4 + 8);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}


