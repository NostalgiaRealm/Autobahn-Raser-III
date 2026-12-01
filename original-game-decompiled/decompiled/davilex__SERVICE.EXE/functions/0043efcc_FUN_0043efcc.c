
/* ==== FUN_0043efcc @ 0043efcc ==== 
 * signature: int * __register FUN_0043efcc(POINT * param_1)
 * body: 0043efcc-0043eff8
 */

int * FUN_0043efcc(POINT *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = FUN_0042ffdc(param_1);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar2 = FUN_00434bb4((int)piVar1,&param_1->x,'\0');
    if (piVar2 == (int *)0x0) {
      piVar2 = piVar1;
    }
  }
  return piVar2;
}


