
/* ==== FUN_0059dbe0 @ 0059dbe0 ==== 
 * signature: undefined __thiscall FUN_0059dbe0(void * this, undefined4 * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0059dbe0-0059dcbe
 */

void __thiscall
FUN_0059dbe0(void *this,undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  byte in_stack_00000020;
  
  param_2 = param_4 + param_2;
  uVar1 = **(uint **)((int)this + 0x20);
  if ((uVar1 != 0) && (*(uint *)((int)this + 0x3c) < uVar1)) {
    *(uint *)((int)this + 0x3c) = uVar1;
  }
  if (param_2 != -1) {
    if (((in_stack_00000020 & 1) == 0) || (**(int **)((int)this + 0x1c) == 0)) {
      if (((in_stack_00000020 & 2) != 0) &&
         (((uVar1 = **(uint **)((int)this + 0x20), uVar1 != 0 && (-1 < param_2)) &&
          (param_2 <= *(int *)((int)this + 0x3c) - **(int **)((int)this + 0xc))))) {
        iVar4 = (**(int **)((int)this + 0xc) - uVar1) + param_2;
        **(int **)((int)this + 0x30) = **(int **)((int)this + 0x30) - iVar4;
        **(int **)((int)this + 0x20) = **(int **)((int)this + 0x20) + iVar4;
        goto LAB_0059dc90;
      }
    }
    else if ((-1 < param_2) && (param_2 <= *(int *)((int)this + 0x3c) - **(int **)((int)this + 0xc))
            ) {
      iVar4 = (**(int **)((int)this + 0xc) - **(int **)((int)this + 0x1c)) + param_2;
      **(int **)((int)this + 0x2c) = **(int **)((int)this + 0x2c) - iVar4;
      **(int **)((int)this + 0x1c) = **(int **)((int)this + 0x1c) + iVar4;
      if ((in_stack_00000020 & 2) != 0) {
        iVar4 = **(int **)((int)this + 0x20);
        if (iVar4 != 0) {
          iVar2 = **(int **)((int)this + 0x1c);
          iVar3 = **(int **)((int)this + 0x30);
          **(int **)((int)this + 0x20) = iVar2;
          **(int **)((int)this + 0x30) = (iVar3 + iVar4) - iVar2;
        }
      }
      goto LAB_0059dc90;
    }
    param_2 = -1;
  }
LAB_0059dc90:
  param_4 = 0;
  uStack00000014 = 0;
  uStack00000018 = DAT_007aae18;
  piVar5 = &param_2;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_1 = *piVar5;
    piVar5 = piVar5 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


