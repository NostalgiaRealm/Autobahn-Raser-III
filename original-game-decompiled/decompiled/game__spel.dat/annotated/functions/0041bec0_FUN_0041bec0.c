
/* ==== FUN_0041bec0 @ 0041bec0 ==== 
 * signature: undefined __fastcall FUN_0041bec0(void * param_1)
 * body: 0041bec0-0041bf4b
 */

void __fastcall FUN_0041bec0(void *param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (-1 < DAT_0062d860) {
    this = (void *)((int)param_1 + 0xec);
    do {
      FUN_0041c740((void *)((int)this + -0x70),0x10);
      FUN_0041c740(this,0x10);
      FUN_0041c740((void *)((int)this + 0x70),0x10);
      iVar3 = 0;
      do {
        if (0xf < iVar3) break;
        iVar1 = FUN_0041b770(param_1,iVar2,(char)iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar1 != -1);
      iVar3 = 0;
      do {
        if (0xf < iVar3) break;
        iVar1 = FUN_0041bab0(param_1,iVar2,(char)iVar3,1);
        iVar3 = iVar3 + 1;
      } while (iVar1 != -1);
      iVar3 = 0;
      do {
        if (0xf < iVar3) break;
        iVar1 = FUN_0041bab0(param_1,iVar2,(char)iVar3,2);
        iVar3 = iVar3 + 1;
      } while (iVar1 != -1);
      iVar2 = iVar2 + 1;
      this = (void *)((int)this + 0x10);
    } while (iVar2 <= DAT_0062d860);
  }
  return;
}


