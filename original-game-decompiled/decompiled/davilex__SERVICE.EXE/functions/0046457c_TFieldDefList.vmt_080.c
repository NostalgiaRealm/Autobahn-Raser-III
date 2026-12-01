
/* ==== TFieldDefList.vmt_080 @ 0046457c ==== 
 * signature: undefined TFieldDefList.vmt_080(void)
 * body: 0046457c-00464593
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TFieldDefList_vmt_080(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x31) != '\0') &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x2c), *(char *)(iVar1 + 0x20) != '\0')) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


