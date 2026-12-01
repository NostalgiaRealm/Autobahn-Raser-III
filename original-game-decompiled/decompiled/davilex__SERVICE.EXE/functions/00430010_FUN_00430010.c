
/* ==== FUN_00430010 @ 00430010 ==== 
 * signature: int * __register FUN_00430010(POINT * param_1, char param_2)
 * body: 00430010-00430050
 */

int * FUN_00430010(POINT *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_18 [2];
  
  piVar1 = FUN_0042ffdc(param_1);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_00431068(piVar1,&param_1->x,aiStack_18);
    piVar2 = FUN_00434bb4((int)piVar1,aiStack_18,param_2);
    piVar3 = piVar1;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
    }
  }
  return piVar3;
}


