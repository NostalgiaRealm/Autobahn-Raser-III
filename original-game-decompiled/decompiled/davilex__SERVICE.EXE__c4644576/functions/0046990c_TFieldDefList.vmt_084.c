
/* ==== TFieldDefList.vmt_084 @ 0046990c ==== 
 * signature: undefined TFieldDefList.vmt_084(void)
 * body: 0046990c-00469923
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TFieldDefList_vmt_084(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x35) != '\0') &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x2c), *(char *)(iVar1 + 0x20) != '\0')) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


