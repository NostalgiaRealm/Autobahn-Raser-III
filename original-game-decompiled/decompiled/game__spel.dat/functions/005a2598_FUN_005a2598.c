
/* ==== FUN_005a2598 @ 005a2598 ==== 
 * signature: char * __fastcall FUN_005a2598(void * param_1)
 * body: 005a2598-005a25dd
 */

char * __fastcall FUN_005a2598(void *param_1)

{
  char *pcVar1;
  size_t sVar2;
  
  pcVar1 = FUN_005ac069();
  if (pcVar1 != (char *)0x0) {
    sVar2 = _strlen(pcVar1);
    FUN_00402980(param_1,(undefined4 *)pcVar1,sVar2);
    FUN_005a95cc(pcVar1);
  }
  if (*(int *)((int)param_1 + 8) == 0) {
    pcVar1 = ":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday"
    ;
  }
  else {
    pcVar1 = *(char **)((int)param_1 + 4);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = &DAT_005c9368;
    }
  }
  return pcVar1;
}


