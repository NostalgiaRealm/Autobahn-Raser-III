
/* ==== FUN_004aa62c @ 004aa62c ==== 
 * signature: uint __register FUN_004aa62c(void)
 * body: 004aa62c-004aa6b9
 */

uint FUN_004aa62c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_EBX;
  uint uVar5;
  int in_stack_00000004;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x20);
  if (iVar1 == 0) {
    iVar1 = FUN_004aa2c8(*(int *)(in_stack_00000004 + -8));
    uVar5 = CONCAT31((int3)((uint)unaff_EBX >> 8),0 < iVar1);
  }
  else {
    iVar2 = FUN_004aa2c8(iVar1);
    iVar3 = FUN_004aa2c8(*(int *)(in_stack_00000004 + -8));
    if (iVar2 == iVar3) {
      uVar5 = 0;
      local_8 = FUN_004aa2c8(*(int *)(in_stack_00000004 + -8));
      if (-1 < local_8 + -1) {
        iVar2 = 0;
        do {
          iVar3 = FUN_004aa2f8(iVar1,iVar2);
          iVar4 = FUN_004aa2f8(*(int *)(in_stack_00000004 + -8),iVar2);
          uVar5 = FUN_004aa134(iVar4,iVar3);
          uVar5 = uVar5 ^ 1;
          if ((char)uVar5 != '\0') {
            return uVar5;
          }
          iVar2 = iVar2 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    else {
      uVar5 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return uVar5;
}


