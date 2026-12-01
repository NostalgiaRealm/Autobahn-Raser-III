
/* ==== FUN_1008_4282 @ 1008:4282 ==== 
 * signature: int __cdecl16near FUN_1008_4282(int param_1)
 * body: 1008:4282-1008:42d5
 */

int __cdecl16near FUN_1008_4282(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    LOCKSEGMENT(unaff_CS,0xffff);
    uVar2 = 0x20;
    iVar1 = LOCALALLOC(0x1030,param_1);
    UNLOCKSEGMENT(0x1030,0xffff,uVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_1018_0074 == (code *)0x0) break;
    unaff_CS = 0x1008;
    iVar1 = (*DAT_1018_0074)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}


