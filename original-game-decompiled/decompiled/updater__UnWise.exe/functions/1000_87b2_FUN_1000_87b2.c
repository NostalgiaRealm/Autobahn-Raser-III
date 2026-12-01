
/* ==== FUN_1000_87b2 @ 1000:87b2 ==== 
 * signature: undefined __cdecl16near FUN_1000_87b2(undefined2 param_1, undefined2 param_2)
 * body: 1000:87b2-1000:8813
 */

void __cdecl16near FUN_1000_87b2(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (DAT_1008_07fc != 0 || DAT_1008_07fa != 0) {
    uVar3 = param_2;
    uVar4 = DAT_1008_03fc;
    uVar5 = DAT_1008_03fe;
    iVar1 = LSTRLEN(unaff_CS,param_1);
    uVar2 = Ordinal_14(0x11f0,0,0,0,0,0,0,iVar1 + 1,iVar1 + 1 >> 0xf,param_2,param_1,uVar3,uVar4,
                       uVar5);
    Ordinal_11(0x11f0,0,0,1000,0,0x4050,0,0,0,DAT_1008_07fa,DAT_1008_07fc,0xffff,0xffff,uVar2);
  }
  return;
}


