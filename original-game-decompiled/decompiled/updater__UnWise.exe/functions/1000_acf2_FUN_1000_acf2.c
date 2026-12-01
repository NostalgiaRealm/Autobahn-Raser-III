
/* ==== FUN_1000_acf2 @ 1000:acf2 ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_acf2(uint param_1)
 * body: 1000:acf2-1000:ad84
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __cdecl16near FUN_1000_acf2(uint param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  if (DAT_1008_07dc == 0 && DAT_1008_07da == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)FUN_1000_1619(0xfc00);
    DAT_1008_07dc = (int)((ulong)puVar3 >> 0x10);
    DAT_1008_07da = (undefined2 *)puVar3;
    _DAT_1008_07ec = puVar3;
    DAT_1008_07da[1] = 0;
    *puVar3 = 0;
  }
  else {
    if (param_1 <= -DAT_1008_0700 - 0x400U) {
      puVar1 = (undefined2 *)((int)DAT_1008_07ec + DAT_1008_0700);
      DAT_1008_0700 = DAT_1008_0700 + param_1;
      goto LAB_1000_ad81;
    }
    puVar3 = (undefined2 *)FUN_1000_1619(0xfc00);
    uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
    *_DAT_1008_07ec = (undefined2 *)puVar3;
    ((undefined2 *)_DAT_1008_07ec)[1] = uVar2;
    _DAT_1008_07ec = puVar3;
    ((undefined2 *)puVar3)[1] = 0;
    *puVar3 = 0;
  }
  DAT_1008_0700 = param_1 + 4;
  puVar1 = DAT_1008_07ec + 2;
LAB_1000_ad81:
  return (undefined2 *)CONCAT22(DAT_1008_07ee,puVar1);
}


