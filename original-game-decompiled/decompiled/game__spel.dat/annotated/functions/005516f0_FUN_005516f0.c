
/* ==== FUN_005516f0 @ 005516f0 ==== 
 * signature: int * __thiscall FUN_005516f0(void * this, byte param_1, undefined1 param_2, undefined1 param_3)
 * body: 005516f0-0055182a
 */

int * __thiscall FUN_005516f0(void *this,byte param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  *(uint *)((int)this + 8) =
       (uint)CONCAT11(param_3,param_2) << 8 | *(uint *)((int)this + 8) & 0xff000000 ^ (uint)param_1;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0x32;
  *(undefined4 *)((int)this + 0x28) = 0x32;
  uVar1 = FUN_00529b40((int)(char)param_1 << 2);
  *(undefined4 *)this = uVar1;
  iVar2 = *(int *)((int)this + 8);
  iVar4 = 0;
  if (0 < iVar2 << 0x18) {
    do {
      iVar2 = (iVar2 << 0x10) >> 0x18;
      piVar3 = (int *)FUN_00529b40(iVar2 * 4 + 0x14);
      *piVar3 = iVar2;
      if (0 < iVar2) {
        piVar5 = piVar3 + 4;
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = 0;
          piVar5 = piVar5 + 1;
        }
      }
      piVar3[1] = 0;
      *(int **)(*(int *)this + iVar4 * 4) = piVar3;
      iVar2 = *(int *)((int)this + 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (char)iVar2);
  }
  uVar1 = FUN_00529b40((char)*(undefined4 *)((int)this + 8) * 4 + 4);
  *(undefined4 *)((int)this + 4) = uVar1;
  iVar2 = *(int *)((int)this + 8);
  iVar4 = 0;
  if (-1 < iVar2 << 0x18) {
    do {
      iVar2 = (iVar2 << 8) >> 0x18;
      piVar3 = (int *)FUN_00529b40(iVar2 * 4 + 0x14);
      *piVar3 = iVar2;
      if (0 < iVar2) {
        piVar5 = piVar3 + 4;
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = 0;
          piVar5 = piVar5 + 1;
        }
      }
      piVar3[1] = 0;
      *(int **)(*(int *)((int)this + 4) + iVar4 * 4) = piVar3;
      iVar2 = *(int *)((int)this + 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 <= (char)iVar2);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f4ccccd;
  *(undefined4 *)((int)this + 0x1c) = 2;
  *(int *)((int)this + 0x18) = (int)(char)*(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0xc) = 0x283424dc;
  return this;
}


