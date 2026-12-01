
/* ==== FUN_004d55f4 @ 004d55f4 ==== 
 * signature: undefined __register FUN_004d55f4(int * param_1, char param_2)
 * body: 004d55f4-004d5643
 */

void FUN_004d55f4(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00445828(param_1);
  if (piVar2 != (int *)0x0) {
    if (param_2 == '\0') {
      if (param_1 == (int *)piVar2[0x97]) {
        piVar2[0x97] = 0;
      }
    }
    else {
      piVar1 = (int *)piVar2[0x97];
      if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
        FUN_0043250c((int)piVar1,0xb02a,0,0);
      }
      piVar2[0x97] = (int)param_1;
    }
  }
  return;
}


