
/* ==== EHeapException.FreeInstance @ 004076fc ==== 
 * signature: undefined EHeapException.FreeInstance(void)
 * body: 004076fc-00407707
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void EHeapException_FreeInstance(int *param_1)

{
  if ((char)param_1[3] != '\0') {
    TObject_FreeInstance(param_1);
  }
  return;
}


