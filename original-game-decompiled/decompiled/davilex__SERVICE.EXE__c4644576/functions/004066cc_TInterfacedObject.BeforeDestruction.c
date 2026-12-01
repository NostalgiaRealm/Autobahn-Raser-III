
/* ==== TInterfacedObject.BeforeDestruction @ 004066cc ==== 
 * signature: undefined TInterfacedObject.BeforeDestruction(void)
 * body: 004066cc-004066d9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TInterfacedObject_BeforeDestruction(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00402868(CONCAT31((int3)((uint)param_1 >> 8),2));
  }
  return;
}


