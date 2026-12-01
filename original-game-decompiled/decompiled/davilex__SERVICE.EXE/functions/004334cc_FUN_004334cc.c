
/* ==== FUN_004334cc @ 004334cc ==== 
 * signature: uint __register FUN_004334cc(int * param_1, uint param_2, undefined4 param_3)
 * body: 004334cc-0043350a
 */

uint FUN_004334cc(int *param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_004033fc(param_1,param_2,param_3);
  if (cVar1 != '\0') {
    if ((param_2 & 2) == 2) {
      param_2 = param_2 & 0xfffffffd;
    }
    else if ((param_2 & 1) != 1) {
      param_2 = param_2 | 2;
    }
  }
  uVar2 = FUN_0043350c((int)param_1);
  return param_2 | uVar2;
}


