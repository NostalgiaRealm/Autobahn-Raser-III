
/* ==== TBitmap.vmt_020 @ 00421420 ==== 
 * signature: undefined TBitmap.vmt_020(void)
 * body: 00421420-0042142d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBitmap_vmt_020(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x18) + 0x20);
  uVar2 = (int)uVar1 >> 0x1f;
  return (uVar1 ^ uVar2) - uVar2;
}


