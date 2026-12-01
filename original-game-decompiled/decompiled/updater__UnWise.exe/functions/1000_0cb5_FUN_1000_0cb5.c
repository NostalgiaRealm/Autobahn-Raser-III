
/* ==== FUN_1000_0cb5 @ 1000:0cb5 ==== 
 * signature: undefined __cdecl16near FUN_1000_0cb5(void)
 * body: 1000:0cb5-1000:0d1a
 */

void __cdecl16near FUN_1000_0cb5(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1000,0x20,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x11f0,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_0d10;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_0d10:
  FUN_1000_0556();
  return;
}


