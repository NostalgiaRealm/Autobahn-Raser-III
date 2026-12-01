
/* ==== FUN_005126ae @ 005126ae ==== 
 * signature: undefined __cdecl FUN_005126ae(undefined4 param_1, int * param_2)
 * body: 005126ae-005126e9
 */

void __cdecl FUN_005126ae(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  int unaff_ESI;
  
  piVar1 = FUN_004f9900(param_2,&DAT_00610570);
  pcVar2 = *(char **)(*(int *)(unaff_ESI + 0x10) + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004f9900(piVar1,pcVar2);
  FUN_004f9900(piVar1,&DAT_00610570);
  return;
}


