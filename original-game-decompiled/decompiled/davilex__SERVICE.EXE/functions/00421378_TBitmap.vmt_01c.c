
/* ==== TBitmap.vmt_01c @ 00421378 ==== 
 * signature: undefined TBitmap.vmt_01c(void)
 * body: 00421378-0042138c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBitmap_vmt_01c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0x14) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


