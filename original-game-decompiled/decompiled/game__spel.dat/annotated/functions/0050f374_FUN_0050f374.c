
/* ==== FUN_0050f374 @ 0050f374 ==== 
 * signature: undefined __cdecl FUN_0050f374(int * param_1, char * param_2, undefined4 param_3, int param_4)
 * body: 0050f374-0050f3d1
 */

void __cdecl FUN_0050f374(int *param_1,char *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char *pcVar2;
  
  FUN_004f9900(param_1,&DAT_00610484);
  if (*(char *)(param_4 + 0xc) == '\0') {
    pcVar2 = &DAT_0061047c;
    piVar1 = FUN_004f8d50(param_1,*(char **)(param_4 + 4));
    piVar1 = FUN_004f9900(piVar1,pcVar2);
    FUN_004f8d50(piVar1,param_2);
  }
  FUN_004f9900(param_1,&DAT_00610478);
  return;
}


