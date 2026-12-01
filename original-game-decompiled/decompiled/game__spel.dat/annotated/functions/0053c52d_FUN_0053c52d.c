
/* ==== FUN_0053c52d @ 0053c52d ==== 
 * signature: uint __thiscall FUN_0053c52d(void * this, byte * param_1)
 * body: 0053c52d-0053c5c9
 */

uint __thiscall FUN_0053c52d(void *this,byte *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  
  uVar4 = 0xffffffff;
  uVar6 = 0xffffffff;
  pbVar3 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  iVar5 = ~uVar4 - 1;
  pbVar3 = param_1;
  if (-1 < (int)(~uVar4 - 2)) {
    do {
      uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_0061223c + ((*pbVar3 ^ uVar6) & 0xff) * 4);
      iVar5 = iVar5 + -1;
      pbVar3 = pbVar3 + 1;
    } while (iVar5 != 0);
  }
  puVar2 = *(undefined4 **)(*(int *)((int)this + 8) + (uVar6 % *(uint *)this) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0053c5b2:
      return *(uint *)((int)this + 4);
    }
    pbVar3 = (byte *)(puVar2 + 2);
    pbVar7 = param_1;
    do {
      bVar1 = *pbVar3;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_0053c5a3:
        iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0053c5a8;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_0053c5a3;
      pbVar3 = pbVar3 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_0053c5a8:
    if (iVar5 == 0) {
      if (puVar2 != (undefined4 *)0x0) {
        return puVar2[1];
      }
      goto LAB_0053c5b2;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}


