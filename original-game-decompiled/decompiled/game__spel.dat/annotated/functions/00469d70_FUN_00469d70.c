
/* ==== FUN_00469d70 @ 00469d70 ==== 
 * signature: undefined4 __thiscall FUN_00469d70(void * this, int param_1)
 * body: 00469d70-00469deb
 */

uint __thiscall FUN_00469d70(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar1 = *(int *)(DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 4);
  uVar4 = *(uint *)((int)this + 4);
  if (0 < (int)uVar4) {
    do {
      uVar2 = FUN_004c3ec0(&DAT_0076cee0,*(char **)(*(int *)this + iVar5 * 4));
      if ((char)uVar2 != '\0') {
        iVar3 = FUN_004c3d80(&DAT_0076cee0,*(char **)(*(int *)this + iVar5 * 4));
        if (iVar1 == iVar3) {
          return CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
      }
      uVar4 = *(uint *)((int)this + 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar4);
  }
  return uVar4 & 0xffffff00;
}


