
/* ==== FUN_00434f8c @ 00434f8c ==== 
 * signature: bool __register FUN_00434f8c(HWND param_1, int * param_2)
 * body: 00434f8c-00434fbe
 */

bool FUN_00434f8c(HWND param_1,int *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = FUN_0042e808(param_1);
  if (pvVar1 != (HANDLE)0x0) {
    iVar2 = FUN_0043250c((int)pvVar1,*param_2 + 0xbc00,param_2[1],param_2[2]);
    param_2[3] = iVar2;
  }
  return pvVar1 != (HANDLE)0x0;
}


