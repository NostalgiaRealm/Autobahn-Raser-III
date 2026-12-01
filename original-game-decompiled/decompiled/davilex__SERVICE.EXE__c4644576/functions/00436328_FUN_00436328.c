
/* ==== FUN_00436328 @ 00436328 ==== 
 * signature: bool __register FUN_00436328(HWND param_1, int * param_2)
 * body: 00436328-0043635a
 */

bool FUN_00436328(HWND param_1,int *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = FUN_0042f7c4(param_1);
  if (pvVar1 != (HANDLE)0x0) {
    iVar2 = FUN_00433580((int)pvVar1,*param_2 + 0xbc00,param_2[1],param_2[2]);
    param_2[3] = iVar2;
  }
  return pvVar1 != (HANDLE)0x0;
}


