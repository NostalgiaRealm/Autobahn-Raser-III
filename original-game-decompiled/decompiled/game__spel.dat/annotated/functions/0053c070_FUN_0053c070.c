
/* ==== FUN_0053c070 @ 0053c070 ==== 
 * signature: undefined __thiscall FUN_0053c070(void * this, uint param_1)
 * body: 0053c070-0053c0b4
 */

void __thiscall FUN_0053c070(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  puVar3 = &param_1;
  uVar2 = 0xffffffff;
  iVar4 = 4;
  do {
    uVar1 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_0061223c + (((byte)uVar1 ^ uVar2) & 0xff) * 4);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_0053c0c0(this,param_1,uVar2 | 0x80000000);
  return;
}


