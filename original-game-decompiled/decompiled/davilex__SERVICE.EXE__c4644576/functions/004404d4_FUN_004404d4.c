
/* ==== FUN_004404d4 @ 004404d4 ==== 
 * signature: HANDLE __register FUN_004404d4(POINT * param_1)
 * body: 004404d4-00440502
 */

HANDLE FUN_004404d4(POINT *param_1)

{
  HANDLE pvVar1;
  HANDLE pvVar2;
  
  pvVar1 = FUN_00430fdc(param_1);
  pvVar2 = (HANDLE)0x0;
  if (pvVar1 != (HANDLE)0x0) {
    pvVar2 = (HANDLE)FUN_00435f24((int)pvVar1,param_1,0,'\0');
    if (pvVar2 == (HANDLE)0x0) {
      pvVar2 = pvVar1;
    }
  }
  return pvVar2;
}


