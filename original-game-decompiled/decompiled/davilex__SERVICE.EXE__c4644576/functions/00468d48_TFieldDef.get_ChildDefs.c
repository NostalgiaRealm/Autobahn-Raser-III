
/* ==== TFieldDef.get_ChildDefs @ 00468d48 ==== 
 * signature: int __register TFieldDef.get_ChildDefs(int * param_1)
 * body: 00468d48-00468d66
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TFieldDef_get_ChildDefs(int *param_1)

{
  int *piVar1;
  
  if (param_1[4] == 0) {
    piVar1 = FUN_004691d0((int *)&PTR_TPersistent_vmt_000_00463c1c,'\x01',param_1);
    param_1[4] = (int)piVar1;
  }
  return param_1[4];
}


