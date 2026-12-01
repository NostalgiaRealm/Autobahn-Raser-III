
/* ==== FUN_0053c5d0 @ 0053c5d0 ==== 
 * signature: undefined __thiscall FUN_0053c5d0(void * this, byte * param_1, undefined4 param_2)
 * body: 0053c5d0-0053c65e
 */

void __thiscall FUN_0053c5d0(void *this,byte *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  
  uVar3 = 0xffffffff;
  uVar7 = 0xffffffff;
  pbVar8 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  iVar4 = ~uVar3 - 1;
  pbVar8 = param_1;
  if (-1 < (int)(~uVar3 - 2)) {
    do {
      uVar7 = uVar7 >> 8 ^ *(uint *)(&DAT_0061223c + ((*pbVar8 ^ uVar7) & 0xff) * 4);
      iVar4 = iVar4 + -1;
      pbVar8 = pbVar8 + 1;
    } while (iVar4 != 0);
  }
  uVar3 = *(uint *)this;
  uVar5 = 0xffffffff;
  pbVar8 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  uVar5 = ~uVar5;
  puVar2 = (undefined4 *)FUN_00529b40(uVar5 + 0xb);
  pbVar8 = (byte *)(puVar2 + 2);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pbVar8 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pbVar8 = pbVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pbVar8 = *param_1;
    param_1 = param_1 + 1;
    pbVar8 = pbVar8 + 1;
  }
  *puVar2 = *(undefined4 *)(*(int *)((int)this + 8) + (uVar7 % uVar3) * 4);
  *(undefined4 **)(*(int *)((int)this + 8) + (uVar7 % uVar3) * 4) = puVar2;
  puVar2[1] = param_2;
  return;
}


