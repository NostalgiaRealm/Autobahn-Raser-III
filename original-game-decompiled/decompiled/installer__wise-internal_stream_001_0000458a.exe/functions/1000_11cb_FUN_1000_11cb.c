
/* ==== FUN_1000_11cb @ 1000:11cb ==== 
 * signature: undefined __cdecl16near FUN_1000_11cb(void)
 * body: 1000:11cb-1000:1230
 */

/* WARNING: Removing unreachable block (ram,0x100011ec) */

void __cdecl16near FUN_1000_11cb(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    if ((in_AX != 0) && (iVar4 = iVar3, iVar1 = GLOBALREALLOC(0x1000,0x2020,in_AX,0), iVar1 != 0)) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1098,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_1226;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_1226:
  FUN_1000_131e();
  return;
}


