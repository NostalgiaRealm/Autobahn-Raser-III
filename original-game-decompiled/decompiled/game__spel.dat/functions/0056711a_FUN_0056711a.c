
/* ==== FUN_0056711a @ 0056711a ==== 
 * signature: int __thiscall FUN_0056711a(void * this, void * param_1)
 * body: 0056711a-0056711f
 */

int __thiscall FUN_0056711a(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00567170(param_1,*(int *)((int)param_1 + 0x14));
  iVar1 = *(int *)((int)param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)((int)param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)((int)param_1 + 0x24);
  *(char *)((int)param_1 + 0x1a) = (char)iVar2;
  *(char *)(*(int *)((int)param_1 + 0x14) + 0x1a) = (char)iVar2;
  if (iVar2 == -2) {
    FUN_005690f0(this,(uint)param_1);
    return -2;
  }
  FUN_00569160(this,(uint)param_1);
  return iVar2;
}


