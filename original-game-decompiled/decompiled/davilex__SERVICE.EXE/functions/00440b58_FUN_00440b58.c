
/* ==== FUN_00440b58 @ 00440b58 ==== 
 * signature: undefined FUN_00440b58(void)
 * body: 00440b58-00440b6f
 */

int FUN_00440b58(int param_1)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = FUN_00440e40(*(int *)(param_1 + 0x58),param_1);
  }
  return iVar1;
}


