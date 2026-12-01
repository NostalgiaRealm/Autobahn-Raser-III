
/* ==== FUN_1000_98fa @ 1000:98fa ==== 
 * signature: int __cdecl16near FUN_1000_98fa(void)
 * body: 1000:98fa-1000:99a7
 */

int __cdecl16near FUN_1000_98fa(void)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_104 [256];
  int local_4;
  
  FUN_1000_9a6a();
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    lVar2 = FUN_1000_1162((undefined1 *)CONCAT22(unaff_SS,local_104));
    iVar1 = (int)lVar2;
  }
  else {
    iVar1 = local_4;
    if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
      iVar1 = FUN_1000_b4a8();
      if (in_DX == 0 && iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  if (((DAT_1008_03f8 != 0) && (iVar1 == 0)) && (DAT_1008_03c6 != 0 || DAT_1008_03c4 != 0)) {
    FUN_1000_b4a8();
  }
  return iVar1;
}


