
/* ==== FUN_004fad10 @ 004fad10 ==== 
 * signature: undefined1 * __thiscall FUN_004fad10(void * this, byte param_1)
 * body: 004fad10-004fad69
 */

undefined1 * __thiscall FUN_004fad10(void *this,byte param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) goto LAB_004fad61;
  uVar4 = *(uint *)piVar1[8];
  if (uVar4 == 0) {
LAB_004fad4c:
    uVar4 = (**(code **)(*piVar1 + 4))(param_1);
  }
  else {
    iVar2 = *(int *)piVar1[0xc];
    if (iVar2 + uVar4 <= uVar4) goto LAB_004fad4c;
    *(int *)piVar1[0xc] = iVar2 + -1;
    pbVar3 = *(byte **)piVar1[8];
    *(byte **)piVar1[8] = pbVar3 + 1;
    *pbVar3 = param_1;
    uVar4 = (uint)param_1;
  }
  if (uVar4 != 0xffffffff) {
    return this;
  }
LAB_004fad61:
  *(undefined1 *)this = 1;
  return this;
}


