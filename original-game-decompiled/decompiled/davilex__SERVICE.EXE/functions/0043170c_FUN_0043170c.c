
/* ==== FUN_0043170c @ 0043170c ==== 
 * signature: undefined __register FUN_0043170c(int * param_1, char param_2)
 * body: 0043170c-00431733
 */

void FUN_0043170c(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_004316fc(param_1);
  if ((bool)param_2 != bVar1) {
    if (param_2 == '\0') {
      FUN_0042eab8((int *)0x0);
    }
    else {
      FUN_0042eab8(param_1);
    }
  }
  return;
}


