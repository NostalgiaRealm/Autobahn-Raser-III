
/* ==== FUN_00551590 @ 00551590 ==== 
 * signature: undefined __thiscall FUN_00551590(void * this, int * param_1, int * param_2)
 * body: 00551590-00551642
 */

void __thiscall FUN_00551590(void *this,int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = (int)(char)*(undefined4 *)((int)this + 8);
  uVar1 = *(undefined4 *)(*(int *)this + -4 + iVar3 * 4);
  uVar2 = *(undefined4 *)(*(int *)((int)this + 4) + -4 + iVar3 * 4);
  iVar3 = iVar3 + -2;
  while (-1 < iVar3) {
    iVar3 = iVar3 + -1;
    *(undefined4 *)(*(int *)this + 8 + iVar3 * 4) = *(undefined4 *)(*(int *)this + 4 + iVar3 * 4);
    *(undefined4 *)(*(int *)((int)this + 4) + 8 + iVar3 * 4) =
         *(undefined4 *)(*(int *)((int)this + 4) + 4 + iVar3 * 4);
  }
  **(undefined4 **)this = uVar1;
  **(undefined4 **)((int)this + 4) = uVar2;
  FUN_00550d20((void *)**(undefined4 **)this,param_1);
  FUN_00550d20((void *)**(undefined4 **)((int)this + 4),param_2);
  FUN_00550eb0((void *)**(undefined4 **)this,param_1[2],param_1[3]);
  FUN_00550eb0((void *)**(undefined4 **)((int)this + 4),param_2[2],param_2[3]);
  *(float *)(**(int **)this + 4) = 1.0 / (1.0 - *(float *)((int)this + 0x10));
  if (*(int *)((int)this + 0x14) < (int)(char)*(undefined4 *)((int)this + 8)) {
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  }
  return;
}


