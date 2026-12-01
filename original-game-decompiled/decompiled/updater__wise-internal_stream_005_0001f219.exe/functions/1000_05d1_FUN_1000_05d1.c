
/* ==== FUN_1000_05d1 @ 1000:05d1 ==== 
 * signature: undefined __stdcall16near FUN_1000_05d1(int param_1)
 * body: 1000:05d1-1000:0605
 */

void FUN_1000_05d1(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  piVar3 = FUN_1000_05a6(param_1);
  if (piVar3 != (int *)0x0) {
    iVar4 = -1;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
    if (*(int *)0x15a == -0x292a) {
      (*(code *)*(undefined2 *)0x15c)();
    }
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
  }
  return;
}


