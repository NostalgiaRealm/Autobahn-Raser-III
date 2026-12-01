
/* ==== FUN_00506600 @ 00506600 ==== 
 * signature: undefined __thiscall FUN_00506600(void * this, int param_1, uint param_2)
 * body: 00506600-005066db
 */

void __thiscall FUN_00506600(void *this,int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  cVar1 = *(char *)(param_1 + param_2);
  do {
    if (cVar1 != '\0') {
      return;
    }
    *(undefined1 *)(param_1 + param_2) = 1;
    if ((*(int *)((int)this + 8) == 0) ||
       ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_2)) {
      FUN_00506ab0();
    }
    iVar2 = *(int *)((int)this + 8);
    if (*(int *)(*(int *)(iVar2 + param_2 * 4) + 4) == 0) {
      if ((iVar2 == 0) || ((uint)(*(int *)((int)this + 0xc) - iVar2 >> 2) <= param_2)) {
        FUN_00506ab0();
      }
      param_2 = *(uint *)(*(int *)(*(int *)((int)this + 8) + param_2 * 4) + 8);
      if (param_2 == 0xfffffffe) {
        return;
      }
    }
    else {
      if ((iVar2 == 0) || ((uint)(*(int *)((int)this + 0xc) - iVar2 >> 2) <= param_2)) {
        FUN_00506ab0();
      }
      iVar2 = *(int *)(*(int *)(*(int *)((int)this + 8) + param_2 * 4) + 4);
      if ((iVar2 == 1) || (iVar2 == 2)) {
        if ((*(int *)((int)this + 8) == 0) ||
           ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_2)) {
          FUN_00506ab0();
        }
        uVar3 = *(uint *)(*(int *)(*(int *)((int)this + 8) + param_2 * 4) + 8);
        if (uVar3 != 0xfffffffe) {
          FUN_00506600(this,param_1,uVar3);
        }
      }
      param_2 = param_2 + 1;
    }
    cVar1 = *(char *)(param_1 + param_2);
  } while( true );
}


