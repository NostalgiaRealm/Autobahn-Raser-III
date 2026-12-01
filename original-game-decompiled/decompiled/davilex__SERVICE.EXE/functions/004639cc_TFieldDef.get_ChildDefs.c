
/* ==== TFieldDef.get_ChildDefs @ 004639cc ==== 
 * signature: int __register TFieldDef.get_ChildDefs(int * param_1)
 * body: 004639cc-004639ea
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TFieldDef_get_ChildDefs(int *param_1)

{
  int *piVar1;
  
  if (param_1[4] == 0) {
    piVar1 = FUN_00463e40((int *)&PTR_TPersistent_vmt_000_0045fa60,'\x01',param_1);
    param_1[4] = (int)piVar1;
  }
  return param_1[4];
}


