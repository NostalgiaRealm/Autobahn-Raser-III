
/* ==== FUN_0050e78c @ 0050e78c ==== 
 * signature: undefined __register FUN_0050e78c(int * param_1)
 * body: 0050e78c-0050e7ae
 */

void FUN_0050e78c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0050ae88((int)param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0050ae88((int)param_1);
    (**(code **)(*piVar2 + 0x54))();
    (**(code **)(*param_1 + 0x38))();
  }
  return;
}


