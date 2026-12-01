
/* ==== FUN_0050f940 @ 0050f940 ==== 
 * signature: int * __cdecl FUN_0050f940(int * param_1, int param_2)
 * body: 0050f940-0050f9b2
 */

int * __cdecl FUN_0050f940(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *unaff_retaddr;
  char *pcVar3;
  
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == *(int *)(param_2 + 0xc)) {
    return param_1;
  }
  do {
    FUN_004f9900(param_1,&DAT_00610484);
    if (*(char *)(iVar2 + 0xc) == '\0') {
      pcVar3 = &DAT_0061047c;
      piVar1 = FUN_004f8d50(param_1,*(char **)(iVar2 + 4));
      piVar1 = FUN_004f9900(piVar1,pcVar3);
      FUN_004f8d50(piVar1,unaff_retaddr);
    }
    unaff_retaddr = &DAT_00610478;
    FUN_004f9900(param_1,&DAT_00610478);
    iVar2 = iVar2 + 0x10;
  } while (iVar2 != *(int *)(param_2 + 0xc));
  return param_1;
}


