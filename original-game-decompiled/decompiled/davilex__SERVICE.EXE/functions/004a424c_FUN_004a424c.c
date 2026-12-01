
/* ==== FUN_004a424c @ 004a424c ==== 
 * signature: undefined FUN_004a424c(void)
 * body: 004a424c-004a428e
 */

void FUN_004a424c(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    if (param_2 == 0) {
      iVar2 = FUN_004a4228(param_1);
      if (iVar2 != 0) {
        FUN_004a12a8(iVar2,1,'\0');
      }
    }
    else {
      FUN_004a12a8(param_2,1,'\x01');
    }
  }
  return;
}


