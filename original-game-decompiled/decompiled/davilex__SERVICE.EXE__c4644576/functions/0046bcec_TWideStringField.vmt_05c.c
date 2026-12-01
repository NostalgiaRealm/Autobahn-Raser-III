
/* ==== TWideStringField.vmt_05c @ 0046bcec ==== 
 * signature: undefined TWideStringField.vmt_05c(void)
 * body: 0046bcec-0046bd24
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWideStringField_vmt_05c(int *param_1,VARIANT *param_2)

{
  char cVar1;
  undefined4 uStack_c;
  
  uStack_c = 0;
  cVar1 = FUN_0046a680(param_1,(int)&uStack_c,0);
  if (cVar1 == '\0') {
    FUN_00404dc8(param_2,(VARIANTARG *)PTR_DAT_0052419c);
  }
  else {
    *(undefined4 *)((int)&param_2->n1 + 8) = uStack_c;
    (param_2->n1).n2.vt = 8;
  }
  return;
}


