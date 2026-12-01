
/* ==== FUN_004a2b14 @ 004a2b14 ==== 
 * signature: undefined __thiscall FUN_004a2b14(void * this, undefined4 param_1)
 * body: 004a2b14-004a2b52
 */

void __thiscall FUN_004a2b14(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)((int)this + 0x270) = param_1;
  iVar1 = *(int *)((int)this + 8);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_004a1630((void *)((int)this + 4),iVar3);
      FUN_004a0e00(iVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


