
/* ==== TInterfacedObject.BeforeDestruction @ 004063d4 ==== 
 * signature: undefined TInterfacedObject.BeforeDestruction(void)
 * body: 004063d4-004063e1
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TInterfacedObject_BeforeDestruction(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00402890(CONCAT31((int3)((uint)param_1 >> 8),2));
  }
  return;
}


