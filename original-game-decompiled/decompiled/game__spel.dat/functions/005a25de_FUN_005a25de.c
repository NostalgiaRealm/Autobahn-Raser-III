
/* ==== FUN_005a25de @ 005a25de ==== 
 * signature: char * __fastcall FUN_005a25de(int param_1)
 * body: 005a25de-005a2624
 */

char * __fastcall FUN_005a25de(int param_1)

{
  char *pcVar1;
  size_t sVar2;
  
  pcVar1 = FUN_005ac0f8();
  if (pcVar1 != (char *)0x0) {
    sVar2 = _strlen(pcVar1);
    FUN_00402980((void *)(param_1 + 0x10),(undefined4 *)pcVar1,sVar2);
    FUN_005a95cc(pcVar1);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    pcVar1 = 
    ":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June:Jul:July:Aug:August:Sep:September:Oct:October:Nov:November:Dec:December"
    ;
  }
  else {
    pcVar1 = *(char **)(param_1 + 0x14);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = &DAT_005c9368;
    }
  }
  return pcVar1;
}


