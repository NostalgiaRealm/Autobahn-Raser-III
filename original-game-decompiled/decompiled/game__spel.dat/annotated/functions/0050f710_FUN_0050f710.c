
/* ==== FUN_0050f710 @ 0050f710 ==== 
 * signature: int * __thiscall FUN_0050f710(void * this, int * param_1)
 * body: 0050f710-0050f784
 */

int * __thiscall FUN_0050f710(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  char *unaff_retaddr;
  char *pcVar3;
  
  iVar2 = *(int *)((int)this + 8);
  if (iVar2 == *(int *)((int)this + 0xc)) {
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
  } while (iVar2 != *(int *)((int)this + 0xc));
  return param_1;
}


