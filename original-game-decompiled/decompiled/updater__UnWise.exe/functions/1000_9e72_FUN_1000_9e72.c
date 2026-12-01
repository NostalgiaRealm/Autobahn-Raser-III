
/* ==== FUN_1000_9e72 @ 1000:9e72 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9e72(void)
 * body: 1000:9e72-1000:9ec6
 */

undefined2 __cdecl16near FUN_1000_9e72(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  long lVar3;
  
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    lVar3 = FUN_1000_110a();
    uVar2 = (undefined2)lVar3;
  }
  else {
    iVar1 = FUN_1000_b4a8();
    if ((iVar1 != -1) || (uVar2 = 0xffff, in_DX != -1)) {
      return 0;
    }
  }
  return uVar2;
}


