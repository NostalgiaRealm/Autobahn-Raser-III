
/* ==== FUN_00473160 @ 00473160 ==== 
 * signature: bool __thiscall FUN_00473160(void * this, int param_1)
 * body: 00473160-00473191
 */

bool __thiscall FUN_00473160(void *this,int param_1)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = &DAT_005c9368;
  }
  pbVar3 = *(byte **)((int)this + 8);
  if (pbVar3 == (byte *)0x0) {
    pbVar3 = &DAT_005c9368;
  }
  iVar2 = FUN_005b87b0(pbVar3,pcVar1,*(void **)(param_1 + 8));
  return iVar2 == 0;
}


