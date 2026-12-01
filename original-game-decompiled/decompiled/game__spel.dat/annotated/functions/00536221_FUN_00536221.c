
/* ==== FUN_00536221 @ 00536221 ==== 
 * signature: uint __thiscall FUN_00536221(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00536221-0053622f
 */

uint __thiscall FUN_00536221(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 1;
  iVar2 = *(ushort *)((int)this + 10) - 1;
  if (iVar2 < 0) {
    return 1;
  }
  do {
    uVar1 = (**(code **)**(undefined4 **)(*(int *)((int)this + 0xc) + iVar2 * 4))(param_1,param_2);
    uVar3 = uVar3 & uVar1;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return uVar3;
}


