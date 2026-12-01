
/* ==== FUN_00409ffc @ 00409ffc ==== 
 * signature: int * __register FUN_00409ffc(int * param_1, char param_2, undefined4 param_3)
 * body: 00409ffc-0040a061
 */

int * FUN_00409ffc(int *param_1,char param_2,undefined4 param_3)

{
  HANDLE pvVar1;
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402aa4((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402974(param_1,'\0',param_3);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,-1,-1,(LPCSTR)0x0);
  param_1[7] = (int)pvVar1;
  FUN_00404328(param_1 + 10,(int)&DAT_004062c4,1);
  if (cVar2 != '\0') {
    FUN_00402afc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


