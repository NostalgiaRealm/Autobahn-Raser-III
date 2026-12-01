
/* ==== FUN_00548710 @ 00548710 ==== 
 * signature: undefined __thiscall FUN_00548710(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00548710-00548783
 */

void __thiscall FUN_00548710(void *this,undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)(double)CONCAT44(param_2,param_1) - (float10)*(double *)((int)this + 0x18);
  iVar2 = *(int *)((int)this + 8);
  uVar1 = *(ushort *)(iVar2 + 0xe);
  while (uVar1 != 0xffff) {
    iVar3 = (uint)uVar1 * 0x10 + *(int *)(iVar2 + 4);
    uVar1 = *(ushort *)(iVar3 + 4);
    if (iVar3 == 0) break;
    *(float *)(iVar3 + 8) = (float)((float10)*(float *)(iVar3 + 8) - fVar4);
  }
  *(float *)(*(int *)((int)this + 8) + 8) =
       (float)((float10)*(float *)(*(int *)((int)this + 8) + 8) - fVar4);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return;
}


