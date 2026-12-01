
/* ==== FUN_0047db10 @ 0047db10 ==== 
 * signature: undefined __thiscall FUN_0047db10(void * this, int param_1)
 * body: 0047db10-0047db39
 */

void __thiscall FUN_0047db10(void *this,int param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = &DAT_005c9368;
  }
  iVar2 = FUN_004c3d80(&DAT_0076cee0,pcVar1);
  FUN_0047db40(this,iVar2);
  return;
}


