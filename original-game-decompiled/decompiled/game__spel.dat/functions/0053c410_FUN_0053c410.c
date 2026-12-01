
/* ==== FUN_0053c410 @ 0053c410 ==== 
 * signature: undefined __thiscall FUN_0053c410(void * this, byte * param_1)
 * body: 0053c410-0053c4a6
 */

void __thiscall FUN_0053c410(void *this,byte *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  
  iVar2 = *(int *)this;
  uVar4 = 0xffffffff;
  pbVar7 = param_1;
  iVar8 = iVar2;
  if (-1 < iVar2 + -1) {
    do {
      uVar4 = uVar4 >> 8 ^ *(uint *)(&DAT_0061223c + ((*pbVar7 ^ uVar4) & 0xff) * 4);
      iVar8 = iVar8 + -1;
      pbVar7 = pbVar7 + 1;
    } while (iVar8 != 0);
  }
  puVar1 = (undefined4 *)(*(int *)((int)this + 0xc) + (uVar4 % *(uint *)((int)this + 4)) * 4);
  puVar3 = (undefined4 *)*puVar1;
  puVar6 = (undefined4 *)0x0;
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  do {
    puVar5 = puVar3;
    bVar10 = true;
    iVar8 = iVar2;
    pbVar7 = (byte *)(puVar5 + 2);
    pbVar9 = param_1;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar10 = *pbVar7 == *pbVar9;
      pbVar7 = pbVar7 + 1;
      pbVar9 = pbVar9 + 1;
    } while (bVar10);
    if (bVar10) {
      if (puVar6 == (undefined4 *)0x0) {
        *puVar1 = *puVar5;
      }
      else {
        *puVar6 = *puVar5;
      }
      *puVar5 = 0;
      if (puVar5 == (undefined4 *)0x0) {
        return;
      }
      FUN_005a95cc(puVar5);
      return;
    }
    puVar3 = (undefined4 *)*puVar5;
    puVar6 = puVar5;
    if ((undefined4 *)*puVar5 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}


