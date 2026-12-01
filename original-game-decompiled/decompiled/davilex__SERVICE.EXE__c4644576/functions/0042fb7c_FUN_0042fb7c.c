
/* ==== FUN_0042fb7c @ 0042fb7c ==== 
 * signature: undefined __register FUN_0042fb7c(int * param_1, undefined4 param_2)
 * body: 0042fb7c-0042fbd4
 */

void FUN_0042fb7c(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  HWND pHVar3;
  int local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  puVar2 = (undefined4 *)FUN_004027dc(8);
  *puVar2 = local_8;
  pHVar3 = FUN_0042fb54();
  puVar2[1] = pHVar3;
  cVar1 = FUN_0042fb20(param_1,(int)pHVar3,&local_c);
  if (cVar1 == '\0') {
    FUN_00412414(param_1,(int)puVar2);
  }
  else {
    FUN_0041263c(param_1,local_c,(int)puVar2);
  }
  return;
}


