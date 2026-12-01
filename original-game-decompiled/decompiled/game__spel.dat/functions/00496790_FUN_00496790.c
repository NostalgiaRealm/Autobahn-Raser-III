
/* ==== FUN_00496790 @ 00496790 ==== 
 * signature: undefined __thiscall FUN_00496790(void * this, int param_1)
 * body: 00496790-00496896
 */

void __thiscall FUN_00496790(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_c [3];
  
  if (DAT_00756714 != 0) {
    FUN_00496710(this,param_1);
    puVar2 = (undefined4 *)FUN_00495730(this,local_c,DAT_00756854);
    FUN_004952c0(*(void **)((int)this + 0x18),DAT_00756854,*puVar2,puVar2[1],puVar2[2]);
    FUN_00495f90(this);
    iVar4 = 0;
    if (0 < DAT_0062d860) {
      piVar3 = &DAT_005ed0b8;
      do {
        iVar1 = *(int *)(*(int *)((int)this + 0x20) + 4);
        puVar2 = (undefined4 *)FUN_00495730(this,local_c,*piVar3);
        FUN_004952c0(*(void **)(iVar1 + iVar4 * 4),*piVar3,*puVar2,puVar2[1],puVar2[2]);
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 0x16;
      } while (iVar4 < DAT_0062d860);
    }
    if ((DAT_0076d534 == 1) && (((byte)DAT_006009fc & 0x80) == 0)) {
      FUN_00496100(this,0);
      FUN_00496140(this,0);
      return;
    }
    FUN_00496100(this,1);
    if ((*(int *)((int)this + 0x40) != 5) && (*(int *)((int)this + 0x40) != 0)) {
      FUN_00496140(this,1);
    }
  }
  return;
}


