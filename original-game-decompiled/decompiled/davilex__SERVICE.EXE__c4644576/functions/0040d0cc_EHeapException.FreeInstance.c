
/* ==== EHeapException.FreeInstance @ 0040d0cc ==== 
 * signature: undefined EHeapException.FreeInstance(void)
 * body: 0040d0cc-0040d0d7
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


