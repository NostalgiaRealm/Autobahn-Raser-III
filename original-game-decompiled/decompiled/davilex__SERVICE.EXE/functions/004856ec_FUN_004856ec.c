
/* ==== FUN_004856ec @ 004856ec ==== 
 * signature: undefined __register FUN_004856ec(void)
 * body: 004856ec-00485790
 */

void FUN_004856ec(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint extraout_EDX;
  int iVar4;
  int iVar5;
  int in_stack_00000004;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x1f0);
  bVar2 = FUN_0046bd20(iVar1);
  if (bVar2) {
    local_8 = 0;
  }
  else {
    local_8 = 0;
    iVar4 = *(int *)(iVar1 + 0x58);
    if (-1 < iVar4 + -1) {
      iVar5 = 0;
      do {
        iVar3 = FUN_0046bc34(iVar1);
        local_8 = local_8 + (uint)*(byte *)(iVar3 + (uint)*(ushort *)(iVar1 + 0x1ce) + iVar5);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x84);
  if ((iVar1 == 0) || (iVar1 != local_8)) {
    FUN_0046be84(*(int **)(in_stack_00000004 + -4));
    *(int *)(*(int *)(in_stack_00000004 + -4) + 0x84) = local_8;
  }
  else {
    FUN_0046bc8c(*(int **)(in_stack_00000004 + -4));
    (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x1e8))
              (*(int **)(in_stack_00000004 + -4),extraout_EDX & 0xffffff00);
  }
  return;
}


