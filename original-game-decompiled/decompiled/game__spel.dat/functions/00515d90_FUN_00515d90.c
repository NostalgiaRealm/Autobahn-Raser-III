
/* ==== FUN_00515d90 @ 00515d90 ==== 
 * signature: undefined4 * __thiscall FUN_00515d90(void * this, undefined4 * param_1)
 * body: 00515d90-00515e6d
 */

undefined4 * __thiscall FUN_00515d90(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_retaddr;
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  void *pvStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3f08;
  local_c = ExceptionList;
  local_1c = 0;
  switch(*(undefined4 *)((int)this + 8)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 0xe:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(param_1);
    ExceptionList = pvStack_10;
    return param_1;
  default:
    *param_1 = 0;
    param_1[1] = 2;
    return param_1;
  case 0x10:
    break;
  }
  ExceptionList = &local_c;
  iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(&local_1c);
  pcStack_8 = (code *)0x0;
  if (*(int *)(iVar1 + 4) != 1) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x1c))(auStack_18);
    uVar2 = 2;
    if (*(int *)(iVar1 + 4) != 1) goto LAB_00515e2c;
  }
  uVar2 = 1;
LAB_00515e2c:
  *unaff_retaddr = 0;
  unaff_retaddr[1] = uVar2;
  ExceptionList = pvStack_10;
  return unaff_retaddr;
}


