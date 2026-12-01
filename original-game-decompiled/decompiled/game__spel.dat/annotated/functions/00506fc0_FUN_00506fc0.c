
/* ==== FUN_00506fc0 @ 00506fc0 ==== 
 * signature: undefined __fastcall FUN_00506fc0(int param_1)
 * body: 00506fc0-00506fe1
 */

void __fastcall FUN_00506fc0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x10);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = &DAT_005c9368;
  }
  FUN_004f7660(&DAT_007a6670,2,pcVar1,(undefined4 *)(param_1 + 0x40),(undefined4 *)0x0);
  return;
}


