
/* ==== FUN_0059da92 @ 0059da92 ==== 
 * signature: undefined __thiscall FUN_0059da92(void * this, int * param_1, int param_2, int param_3, byte param_4)
 * body: 0059da92-0059dbdf
 */

void __thiscall FUN_0059da92(void *this,int *param_1,int param_2,int param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int local_1c [6];
  
  uVar1 = **(uint **)((int)this + 0x20);
  if ((uVar1 != 0) && (*(uint *)((int)this + 0x3c) < uVar1)) {
    *(uint *)((int)this + 0x3c) = uVar1;
  }
  if (((param_4 & 1) == 0) || (iVar3 = **(int **)((int)this + 0x1c), iVar3 == 0)) {
    if (((param_4 & 2) != 0) && (uVar1 = **(uint **)((int)this + 0x20), uVar1 != 0)) {
      if (param_3 == 2) {
        piVar4 = *(int **)((int)this + 0xc);
        uVar6 = *(uint *)((int)this + 0x3c);
LAB_0059db65:
        param_2 = param_2 + (uVar6 - *piVar4);
      }
      else {
        if (param_3 == 1) {
          piVar4 = *(int **)((int)this + 0xc);
          uVar6 = uVar1;
          goto LAB_0059db65;
        }
        if ((param_3 != 0) || (param_2 == -1)) {
          param_2 = -1;
        }
      }
      if ((-1 < param_2) && (param_2 <= *(int *)((int)this + 0x3c) - **(int **)((int)this + 0xc))) {
        iVar3 = (**(int **)((int)this + 0xc) - uVar1) + param_2;
        **(int **)((int)this + 0x30) = **(int **)((int)this + 0x30) - iVar3;
        **(int **)((int)this + 0x20) = **(int **)((int)this + 0x20) + iVar3;
        goto LAB_0059dbb1;
      }
    }
  }
  else {
    if (param_3 == 2) {
      piVar4 = *(int **)((int)this + 0xc);
      iVar5 = *(int *)((int)this + 0x3c);
LAB_0059dad1:
      param_2 = param_2 + (iVar5 - *piVar4);
    }
    else if (param_3 == 1) {
      if ((param_4 & 2) == 0) {
        piVar4 = *(int **)((int)this + 0xc);
        iVar5 = iVar3;
        goto LAB_0059dad1;
      }
LAB_0059dafa:
      param_2 = -1;
    }
    else if ((param_3 != 0) || (param_2 == -1)) goto LAB_0059dafa;
    if ((-1 < param_2) && (param_2 <= *(int *)((int)this + 0x3c) - **(int **)((int)this + 0xc))) {
      iVar3 = (**(int **)((int)this + 0xc) - iVar3) + param_2;
      **(int **)((int)this + 0x2c) = **(int **)((int)this + 0x2c) - iVar3;
      **(int **)((int)this + 0x1c) = **(int **)((int)this + 0x1c) + iVar3;
      if ((param_4 & 2) != 0) {
        iVar3 = **(int **)((int)this + 0x20);
        if (iVar3 != 0) {
          iVar5 = **(int **)((int)this + 0x1c);
          iVar2 = **(int **)((int)this + 0x30);
          **(int **)((int)this + 0x20) = iVar5;
          **(int **)((int)this + 0x30) = (iVar2 + iVar3) - iVar5;
        }
      }
      goto LAB_0059dbb1;
    }
  }
  param_2 = -1;
LAB_0059dbb1:
  local_1c[2] = 0;
  local_1c[3] = 0;
  local_1c[4] = DAT_007aae18;
  local_1c[0] = param_2;
  piVar4 = local_1c;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *piVar4;
    piVar4 = piVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


