
/* ==== FUN_00551120 @ 00551120 ==== 
 * signature: undefined __thiscall FUN_00551120(void * this, int param_1)
 * body: 00551120-005511be
 */

void __thiscall FUN_00551120(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar1 = 0;
  do {
    do {
      iVar8 = iVar1;
      iVar1 = iVar8 + 1;
      if (param_1 <= iVar1) {
        return;
      }
      iVar3 = *(int *)this;
      iVar4 = *(int *)(iVar3 + 4 + iVar8 * 4);
      iVar5 = *(int *)(iVar3 + iVar8 * 4);
      fVar6 = *(float *)(iVar4 + 4);
    } while (fVar6 <= *(float *)(iVar5 + 4));
    *(int *)(iVar3 + 4 + iVar8 * 4) = iVar5;
    *(int *)(*(int *)this + iVar8 * 4) = iVar4;
    iVar3 = *(int *)((int)this + 4);
    uVar7 = *(undefined4 *)(iVar3 + 4 + iVar8 * 4);
    *(undefined4 *)(iVar3 + 4 + iVar8 * 4) = *(undefined4 *)(iVar3 + iVar8 * 4);
    *(undefined4 *)(*(int *)((int)this + 4) + iVar8 * 4) = uVar7;
    while (0 < iVar8) {
      iVar3 = *(int *)(*(int *)this + -4 + iVar8 * 4);
      piVar2 = (int *)(*(int *)this + iVar8 * 4);
      if (fVar6 <= *(float *)(iVar3 + 4)) break;
      iVar4 = *piVar2;
      *piVar2 = iVar3;
      *(int *)(*(int *)this + -4 + iVar8 * 4) = iVar4;
      iVar5 = *(int *)((int)this + 4);
      iVar4 = iVar8 * 4;
      uVar7 = *(undefined4 *)(iVar5 + iVar8 * 4);
      iVar3 = iVar8 * 4;
      iVar8 = iVar8 + -1;
      *(undefined4 *)(iVar5 + iVar3) = *(undefined4 *)(iVar5 + -4 + iVar4);
      *(undefined4 *)(*(int *)((int)this + 4) + iVar8 * 4) = uVar7;
    }
  } while( true );
}


