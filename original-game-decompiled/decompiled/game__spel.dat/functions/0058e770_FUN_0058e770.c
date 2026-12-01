
/* ==== FUN_0058e770 @ 0058e770 ==== 
 * signature: undefined __cdecl FUN_0058e770(int param_1)
 * body: 0058e770-0058e83d
 */

void __cdecl FUN_0058e770(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x28);
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x44);
  if (*(int *)(iVar1 + 0x40) == 0) {
    puVar4 = FUN_00537840(*(void **)(*(int *)(iVar1 + 0x18) + 0xa4),iVar1);
    *(undefined4 **)(iVar1 + 0x40) = puVar4;
  }
  *(int *)(*(int *)(iVar1 + 0x40) + 4) = *(int *)(*(int *)(iVar1 + 0x40) + 4) + 1;
  if ((*(int *)(iVar1 + 0x80) * 0x1000000 < 0x8000000) &&
     (**(int **)(iVar1 + 0x40) < *(int *)(*(int *)(iVar1 + 0x18) + 0x138))) {
    FUN_00537950(*(int **)(iVar1 + 0x40));
  }
  iVar1 = *(int *)(iVar1 + 0x40);
  if (*(int *)(iVar2 + 0x40) == 0) {
    puVar4 = FUN_00537840(*(void **)(*(int *)(iVar2 + 0x18) + 0xa4),iVar2);
    *(undefined4 **)(iVar2 + 0x40) = puVar4;
  }
  *(int *)(*(int *)(iVar2 + 0x40) + 4) = *(int *)(*(int *)(iVar2 + 0x40) + 4) + 1;
  if ((*(int *)(iVar2 + 0x80) * 0x1000000 < 0x8000000) &&
     (**(int **)(iVar2 + 0x40) < *(int *)(*(int *)(iVar2 + 0x18) + 0x138))) {
    FUN_00537950(*(int **)(iVar2 + 0x40));
  }
  piVar3 = *(int **)(iVar2 + 0x40);
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_0058d7f0(piVar3);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  piVar3[1] = piVar3[1] + -1;
  return;
}


