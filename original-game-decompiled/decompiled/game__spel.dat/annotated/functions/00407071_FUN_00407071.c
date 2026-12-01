
/* ==== FUN_00407071 @ 00407071 ==== 
 * signature: int __thiscall FUN_00407071(void * this, int param_1)
 * body: 00407071-0040707f
 */

int __thiscall FUN_00407071(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_004acc00(param_1 * 0xf0 + DAT_00770c00);
  iVar3 = 0;
  piVar2 = (int *)((int)this + 0x10);
  do {
    if (*piVar2 == iVar1) break;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 6;
  } while (iVar3 < 10);
  FUN_004aa350((uint)(iVar3 != 10),(byte *)s___s___d_Given_object_is_not_a_co_005e62e4);
  return iVar3;
}


