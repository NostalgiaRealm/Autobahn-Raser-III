
/* ==== FUN_0042ebdc @ 0042ebdc ==== 
 * signature: undefined __register FUN_0042ebdc(int * param_1, undefined4 param_2)
 * body: 0042ebdc-0042ec34
 */

void FUN_0042ebdc(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  HWND pHVar3;
  int local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  puVar2 = (undefined4 *)FUN_00402804(8);
  *puVar2 = local_8;
  pHVar3 = FUN_0042ebb4();
  puVar2[1] = pHVar3;
  cVar1 = FUN_0042eb64((int)param_1,(int)pHVar3,&local_c);
  if (cVar1 == '\0') {
    FUN_00411d24(param_1,puVar2);
  }
  else {
    FUN_00411f94(param_1,local_c,puVar2);
  }
  return;
}


