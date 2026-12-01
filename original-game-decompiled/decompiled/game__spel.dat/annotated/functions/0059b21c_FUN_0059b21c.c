
/* ==== FUN_0059b21c @ 0059b21c ==== 
 * signature: int * __stdcall FUN_0059b21c(void)
 * body: 0059b21c-0059b2a9
 */

int * FUN_0059b21c(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  size_t sVar5;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  iVar1 = *extraout_ECX;
  if (1 < *(uint *)(iVar1 + 4)) {
    iVar2 = *(int *)(iVar1 + 4);
    if ((iVar2 != 0) && (iVar2 != -1)) {
      *(int *)(iVar1 + 4) = iVar2 + -1;
    }
    pvVar3 = operator_new(0x28);
    *(void **)(unaff_EBP + -0x10) = pvVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pvVar3 == (void *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_0059b708();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *extraout_ECX = (int)puVar4;
  }
  FUN_0059b801();
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    iVar1 = *extraout_ECX;
    sVar5 = _strlen(&DAT_00610440);
    FUN_00402980((void *)(iVar1 + 0x18),(undefined4 *)&DAT_00610440,sVar5);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


