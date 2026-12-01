
/* ==== TFieldDef.set_ChildDefs @ 004639ec ==== 
 * signature: undefined TFieldDef.set_ChildDefs(void)
 * body: 004639ec-00463a02
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFieldDef_set_ChildDefs(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)TFieldDef_get_ChildDefs(param_1);
  (**(code **)(*piVar1 + 8))(piVar1,param_2);
  return;
}


