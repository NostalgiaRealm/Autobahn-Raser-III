
/* ==== FUN_00566160 @ 00566160 ==== 
 * signature: undefined __thiscall FUN_00566160(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00566160-00566201
 */

void __thiscall FUN_00566160(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  uVar3 = *(int *)this - 1U & uVar3;
  puVar2 = operator_new(0x18);
  puVar2[4] = DAT_00618658;
  DAT_00618658 = DAT_00618658 + 1;
  puVar2[5] = param_1;
  *puVar2 = *(undefined4 *)(*(int *)((int)this + 0xc) + uVar3 * 4);
  *(undefined4 **)(*(int *)((int)this + 0xc) + uVar3 * 4) = puVar2;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
  iVar5 = *(int *)(*(int *)((int)this + 8) + uVar3 * 4);
  if ((iVar5 == 0) || ((double)CONCAT44(param_3,param_2) < *(double *)(iVar5 + 8))) {
    FUN_00566050(this,(int)puVar2,uVar3);
  }
  return;
}


