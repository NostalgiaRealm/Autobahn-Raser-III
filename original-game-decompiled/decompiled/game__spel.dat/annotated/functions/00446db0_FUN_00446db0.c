
/* ==== FUN_00446db0 @ 00446db0 ==== 
 * signature: int __stdcall FUN_00446db0(void)
 * body: 00446db0-00446dde
 */

int FUN_00446db0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_004467c0(iVar2);
    if (*(int *)(&DAT_0074ff68 + iVar1 * 300) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x46);
  return -1;
}


