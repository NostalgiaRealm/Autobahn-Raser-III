
/* ==== FUN_1000_0848 @ 1000:0848 ==== 
 * signature: int __cdecl16near FUN_1000_0848(char * param_1)
 * body: 1000:0848-1000:0890;1000:0892-1000:08a1
 */

int __cdecl16near FUN_1000_0848(char *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 unaff_DS;
  
  piVar3 = (int *)*(int *)0xa8;
  if ((piVar3 != (int *)0x0) && (param_1 != (char *)0x0)) {
    uVar1 = FUN_1000_07f2(param_1);
    for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
      uVar2 = FUN_1000_07f2((char *)*piVar3);
      if (((uVar1 < uVar2) && (((char *)*piVar3)[uVar1] == '=')) &&
         (uVar2 = FUN_1000_080e((char *)*piVar3,param_1,uVar1), uVar2 == 0)) {
        return *piVar3 + uVar1 + 1;
      }
    }
  }
  return 0;
}


