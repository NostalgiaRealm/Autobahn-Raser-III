
/* ==== FUN_00401238 @ 00401238 ==== 
 * signature: int * __register FUN_00401238(void)
 * body: 00401238-00401286
 */

int * FUN_00401238(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0041144c == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_00411448;
    iVar3 = 0;
    DAT_00411448 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0041144c;
      iVar3 = iVar3 + 1;
      DAT_0041144c = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0041144c;
  DAT_0041144c = (int *)*DAT_0041144c;
  return piVar2;
}


