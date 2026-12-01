
/* ==== EHeapException.FreeInstance @ 0040cb34 ==== 
 * signature: undefined EHeapException.FreeInstance(void)
 * body: 0040cb34-0040cb3f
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


