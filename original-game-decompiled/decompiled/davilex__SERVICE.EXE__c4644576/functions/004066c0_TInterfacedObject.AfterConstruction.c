
/* ==== TInterfacedObject.AfterConstruction @ 004066c0 ==== 
 * signature: undefined TInterfacedObject.AfterConstruction(void)
 * body: 004066c0-004066c9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TInterfacedObject_AfterConstruction(int param_1)

{
  InterlockedDecrement((LONG *)(param_1 + 4));
  return;
}


