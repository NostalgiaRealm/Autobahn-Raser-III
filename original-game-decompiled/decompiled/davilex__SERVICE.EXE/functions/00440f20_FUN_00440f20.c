
/* ==== FUN_00440f20 @ 00440f20 ==== 
 * signature: undefined __register FUN_00440f20(int * param_1, undefined4 param_2, undefined4 param_3, char param_4)
 * body: 00440f20-00440f76
 */

void FUN_00440f20(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_4 != '\0') && ((param_1[10] != 0 || (param_1[0x18] != 0)))) {
    FUN_0043fd54(param_1);
  }
  if ((int *)param_1[0x16] == (int *)0x0) {
    piVar1 = (int *)param_1[1];
    uVar2 = FUN_00403398(piVar1,(int)FUN_0043ec4c);
    if ((char)uVar2 != '\0') {
      FUN_00442038(piVar1);
    }
  }
  else {
    FUN_00440f20((int *)param_1[0x16],param_1,param_3,'\0');
  }
  return;
}


