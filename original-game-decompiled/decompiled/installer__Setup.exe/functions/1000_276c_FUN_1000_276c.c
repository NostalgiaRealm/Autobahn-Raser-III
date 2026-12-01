
/* ==== FUN_1000_276c @ 1000:276c ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_276c(int param_1)
 * body: 1000:276c-1000:2822
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __cdecl16near FUN_1000_276c(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 unaff_CS;
  undefined2 *puVar4;
  undefined2 uVar5;
  
  puVar1 = (undefined2 *)CONCAT22(DAT_1008_0424,DAT_1008_0422);
  DAT_1008_0426 = DAT_1008_0426 + 1;
  if ((DAT_1008_043c == 0 && DAT_1008_043a == (undefined2 *)0x0) ||
     ((int)DAT_1008_043e + (0x7ff0 - (int)DAT_1008_043a) <= param_1)) {
    uVar5 = 2;
    uVar2 = GLOBALALLOC(unaff_CS,0x7ff0,0);
    puVar4 = (undefined2 *)GLOBALLOCK(0x1020,uVar2,uVar5);
    DAT_1008_043c = (int)((ulong)puVar4 >> 0x10);
    puVar3 = (undefined2 *)puVar4;
    *puVar4 = uVar2;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar1 = puVar4;
    if (DAT_1008_0424 != 0 || DAT_1008_0422 != (undefined2 *)0x0) {
      puVar1 = (undefined2 *)CONCAT22(DAT_1008_0424,DAT_1008_0422);
      if (DAT_1008_0440 != 0 || DAT_1008_043e != (undefined2 *)0x0) {
        DAT_1008_043e[2] = puVar3;
        DAT_1008_043e[3] = DAT_1008_043c;
        puVar1 = (undefined2 *)CONCAT22(DAT_1008_0424,DAT_1008_0422);
      }
    }
    DAT_1008_043a = (undefined2 *)((int)puVar3 + param_1 + 8);
    puVar3 = puVar3 + 4;
    _DAT_1008_043e = puVar4;
  }
  else {
    puVar3 = DAT_1008_043a;
    DAT_1008_043a = (undefined2 *)((int)DAT_1008_043a + param_1);
  }
  DAT_1008_0424 = (int)((ulong)puVar1 >> 0x10);
  DAT_1008_0422 = (undefined2 *)puVar1;
  return (undefined2 *)CONCAT22(DAT_1008_043c,puVar3);
}


