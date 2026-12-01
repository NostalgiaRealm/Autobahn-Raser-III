
/* ==== FUN_00421390 @ 00421390 ==== 
 * signature: int __register FUN_00421390(int * param_1)
 * body: 00421390-004213ce
 */

int FUN_00421390(int *param_1)

{
  int *piVar1;
  
  if (param_1[7] == 0) {
    FUN_00421548((int)param_1);
    piVar1 = FUN_004201f8((int *)FUN_00420080,'\x01',(int)param_1);
    param_1[7] = (int)piVar1;
    piVar1[10] = (int)param_1;
    piVar1[9] = *(int *)(*param_1 + 0x10);
    piVar1[0xc] = (int)param_1;
    piVar1[0xb] = (int)FUN_004210a8;
  }
  return param_1[7];
}


