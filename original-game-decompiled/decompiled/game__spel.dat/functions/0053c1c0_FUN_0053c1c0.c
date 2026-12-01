
/* ==== FUN_0053c1c0 @ 0053c1c0 ==== 
 * signature: uint __thiscall FUN_0053c1c0(void * this, int param_1, uint param_2)
 * body: 0053c1c0-0053c222
 */

uint __thiscall FUN_0053c1c0(void *this,int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *(uint *)((int)this + 4) & param_2;
  iVar2 = *(int *)(iVar1 + 4 + uVar3 * 0xc);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    puVar4 = (uint *)(iVar1 + uVar3 * 0xc);
    if (((*puVar4 | 0x80000000) == param_2) && (iVar2 == param_1)) break;
    uVar3 = uVar3 + 1 & *(uint *)((int)this + 4);
    iVar2 = *(int *)(iVar1 + 4 + uVar3 * 0xc);
  }
  *puVar4 = *puVar4 | 0x80000000;
  return puVar4[2];
}


