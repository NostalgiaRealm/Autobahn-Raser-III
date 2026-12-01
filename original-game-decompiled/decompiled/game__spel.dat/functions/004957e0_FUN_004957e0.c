
/* ==== FUN_004957e0 @ 004957e0 ==== 
 * signature: undefined __fastcall FUN_004957e0(void * param_1)
 * body: 004957e0-0049586f
 */

void __fastcall FUN_004957e0(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_c [3];
  
  puVar2 = (undefined4 *)FUN_00495730(param_1,local_c,DAT_00756854);
  FUN_00494b10(*(void **)((int)param_1 + 0x18),*puVar2,puVar2[1],puVar2[2]);
  iVar4 = 0;
  if (0 < DAT_0062d860) {
    piVar3 = &DAT_005ed0b8;
    do {
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x20) + 4);
      puVar2 = (undefined4 *)FUN_00495730(param_1,local_c,*piVar3);
      FUN_00494b10(*(void **)(iVar1 + iVar4 * 4),*puVar2,puVar2[1],puVar2[2]);
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0x16;
    } while (iVar4 < DAT_0062d860);
  }
  return;
}


