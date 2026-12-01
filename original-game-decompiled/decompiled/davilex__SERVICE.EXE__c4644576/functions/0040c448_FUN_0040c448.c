
/* ==== FUN_0040c448 @ 0040c448 ==== 
 * signature: undefined __register FUN_0040c448(int param_1)
 * body: 0040c448-0040c494
 */

void FUN_0040c448(int param_1)

{
  char cVar1;
  int iVar2;
  double local_18;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  local_10 = 1;
  cVar1 = FUN_0040bf18(param_1,&local_10,&local_18);
  if ((cVar1 != '\0') && (iVar2 = FUN_00404174(param_1), iVar2 < local_10)) {
    return;
  }
  local_8 = 0xb;
  local_c = param_1;
  FUN_00409148((undefined4 *)PTR_PTR_00524444,&local_c,0);
  return;
}


