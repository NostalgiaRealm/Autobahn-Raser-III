
/* ==== FUN_0053c660 @ 0053c660 ==== 
 * signature: uint __thiscall FUN_0053c660(void * this, byte * param_1)
 * body: 0053c660-0053c71a
 */

uint __thiscall FUN_0053c660(void *this,byte *param_1)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  uint *puVar8;
  bool bVar9;
  
  uVar3 = 0xffffffff;
  uVar5 = 0xffffffff;
  pbVar7 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  iVar4 = ~uVar3 - 1;
  pbVar7 = param_1;
  if (-1 < (int)(~uVar3 - 2)) {
    do {
      uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_0061223c + ((*pbVar7 ^ uVar5) & 0xff) * 4);
      iVar4 = iVar4 + -1;
      pbVar7 = pbVar7 + 1;
    } while (iVar4 != 0);
  }
  uVar3 = uVar5 % *(uint *)this;
  puVar8 = *(uint **)(*(int *)((int)this + 8) + uVar3 * 4);
  puVar6 = (uint *)0x0;
  if (puVar8 == (uint *)0x0) {
    return uVar5 / *(uint *)this;
  }
  do {
    puVar2 = puVar8 + 2;
    pbVar7 = param_1;
    do {
      bVar1 = (byte)*puVar2;
      bVar9 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_0053c6da:
        uVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0053c6df;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)puVar2 + 1);
      bVar9 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_0053c6da;
      puVar2 = (uint *)((int)puVar2 + 2);
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0053c6df:
    if (uVar5 == 0) {
      if (puVar6 == (uint *)0x0) {
        uVar5 = *puVar8;
        *(uint *)(*(int *)((int)this + 8) + uVar3 * 4) = uVar5;
      }
      else {
        *puVar6 = *puVar8;
        uVar5 = 0;
      }
      *puVar8 = 0;
      if (puVar8 == (uint *)0x0) {
        return uVar5;
      }
      uVar3 = FUN_005a95cc(puVar8);
      return uVar3;
    }
    puVar2 = (uint *)*puVar8;
    puVar6 = puVar8;
    puVar8 = puVar2;
    if (puVar2 == (uint *)0x0) {
      return uVar5;
    }
  } while( true );
}


