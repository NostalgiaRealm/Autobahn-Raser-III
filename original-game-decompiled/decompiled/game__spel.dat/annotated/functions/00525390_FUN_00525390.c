
/* ==== FUN_00525390 @ 00525390 ==== 
 * signature: undefined __thiscall FUN_00525390(void * this, int param_1)
 * body: 00525390-005253fa
 */

void __thiscall FUN_00525390(void *this,int param_1)

{
  int iVar1;
  int *this_00;
  byte *pbVar2;
  int iVar3;
  
  while (iVar1 = *(int *)((int)this + 0x28), iVar1 != 0) {
    iVar3 = (int)*(short *)(iVar1 + 0xc);
    this_00 = *(int **)(iVar3 + 0x70 + iVar1);
    pbVar2 = *(byte **)(*(int *)(iVar3 + 0x24 + iVar1) + 0xa8);
    if (param_1 == 0) {
      FUN_00528af0(*(byte **)(((int *)(iVar3 + iVar1))[4] + 0xa8));
      FUN_00528af0(pbVar2);
    }
    FUN_0058a280(this_00,(int *)(iVar3 + iVar1));
    if ((*(short *)((int)this_00 + 0x3e) == 0) && (this_00 != (int *)0x0)) {
      (**(code **)(*this_00 + 0x18))(1);
    }
  }
  return;
}


