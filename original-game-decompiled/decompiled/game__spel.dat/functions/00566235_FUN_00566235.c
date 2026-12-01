
/* ==== FUN_00566235 @ 00566235 ==== 
 * signature: undefined __thiscall FUN_00566235(void * this, int param_1)
 * body: 00566235-0056623f
 */

void __thiscall FUN_00566235(void *this,int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  
  pbVar5 = (byte *)&param_1;
  uVar3 = 0xffffffff;
  iVar6 = 4;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_0061223c + ((bVar1 ^ uVar3) & 0xff) * 4);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar3 = *(int *)this - 1U & uVar3;
  piVar4 = (int *)0x0;
  piVar7 = *(int **)(*(int *)((int)this + 0xc) + uVar3 * 4);
  if (piVar7 != (int *)0x0) {
    while (piVar7[5] != param_1) {
      piVar2 = (int *)*piVar7;
      piVar4 = piVar7;
      piVar7 = piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    if (piVar4 == (int *)0x0) {
      *(int *)(*(int *)((int)this + 0xc) + uVar3 * 4) = *piVar7;
    }
    else {
      *piVar4 = *piVar7;
    }
    *piVar7 = 0;
    if (piVar7 == *(int **)(*(int *)((int)this + 8) + uVar3 * 4)) {
      FUN_005660a0(this,(int)piVar7,uVar3);
    }
    if (piVar7 != (int *)0x0) {
      FUN_00565fd0(piVar7);
      FUN_00599079(piVar7);
    }
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -1;
  }
  return;
}


