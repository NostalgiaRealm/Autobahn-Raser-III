
/* ==== FUN_005662e0 @ 005662e0 ==== 
 * signature: undefined4 __thiscall FUN_005662e0(void * this, int param_1)
 * body: 005662e0-00566335
 */

undefined4 __thiscall FUN_005662e0(void *this,int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  
  pbVar4 = (byte *)&param_1;
  uVar3 = 0xffffffff;
  iVar5 = 4;
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_0061223c + ((bVar1 ^ uVar3) & 0xff) * 4);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar2 = *(undefined4 **)(*(int *)((int)this + 0xc) + (*(int *)this - 1U & uVar3) * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar2[5] == param_1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return 1;
}


