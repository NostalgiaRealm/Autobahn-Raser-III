
/* ==== FUN_0059aadd @ 0059aadd ==== 
 * signature: int __fastcall FUN_0059aadd(int * param_1)
 * body: 0059aadd-0059aafc
 */

int __fastcall FUN_0059aadd(int *param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != DAT_007a88a4) &&
     ((*(char *)(iVar1 + 0x14) == '\0' || (DAT_007a88a8 != DAT_007a88a4)))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


