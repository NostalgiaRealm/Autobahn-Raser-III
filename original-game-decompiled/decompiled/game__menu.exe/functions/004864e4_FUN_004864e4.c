
/* ==== FUN_004864e4 @ 004864e4 ==== 
 * signature: undefined FUN_004864e4(void)
 * body: 004864e4-004864f9
 */

int FUN_004864e4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x244) != 0) {
    iVar1 = TTabSheet_get_PageIndex(*(int *)(param_1 + 0x244));
    return iVar1;
  }
  return -1;
}


