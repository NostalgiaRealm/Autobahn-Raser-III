
/* ==== FUN_1000_2824 @ 1000:2824 ==== 
 * signature: undefined __cdecl16near FUN_1000_2824(void)
 * body: 1000:2824-1000:2884
 */

void __cdecl16near FUN_1000_2824(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 unaff_CS;
  int local_4;
  
  DAT_1008_0426 = DAT_1008_0426 + -1;
  if ((DAT_1008_0426 == 0) && (DAT_1008_0424 != 0 || DAT_1008_0422 != (undefined2 *)0x0)) {
    local_4 = DAT_1008_0424;
    puVar3 = DAT_1008_0422;
    while (local_4 != 0 || puVar3 != (undefined2 *)0x0) {
      uVar1 = *puVar3;
      puVar2 = (undefined2 *)puVar3[2];
      local_4 = puVar3[3];
      GLOBALUNLOCK(unaff_CS,uVar1);
      unaff_CS = 0x1020;
      GLOBALFREE(0x1020,uVar1);
      puVar3 = puVar2;
    }
    DAT_1008_043c = 0;
    DAT_1008_043a = 0;
    DAT_1008_0440 = 0;
    DAT_1008_043e = 0;
    DAT_1008_0424 = 0;
    DAT_1008_0422 = (undefined2 *)0x0;
  }
  return;
}


