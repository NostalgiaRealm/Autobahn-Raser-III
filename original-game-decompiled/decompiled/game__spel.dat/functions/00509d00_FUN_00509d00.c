
/* ==== FUN_00509d00 @ 00509d00 ==== 
 * signature: undefined __thiscall FUN_00509d00(void * this, int param_1)
 * body: 00509d00-00509d48
 */

void __thiscall FUN_00509d00(void *this,int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  pvVar1 = (LPVOID)FUN_004feec0(param_1);
  if (*(int *)((int)this + 0x20) == 3) {
    iVar2 = FUN_0050f790((int)this + 0x34);
    if (-1 < iVar2 + -1) {
      puVar3 = (undefined4 *)((int)pvVar1 + (iVar2 + -1) * 4);
      do {
        FUN_005a95cc((LPVOID)*puVar3);
        puVar3 = puVar3 + -1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  FUN_00599079(pvVar1);
  return;
}


