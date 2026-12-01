
/* ==== FUN_1008_1ce2 @ 1008:1ce2 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1ce2(undefined2 param_1, uint param_2, undefined2 param_3, uint param_4)
 * body: 1008:1ce2-1008:1d97
 */

/* WARNING: Removing unreachable block (ram,0x10081d5d) */
/* WARNING: Removing unreachable block (ram,0x10081d7b) */
/* WARNING: Removing unreachable block (ram,0x10081d22) */

undefined2 __cdecl16near
FUN_1008_1ce2(undefined2 param_1,uint param_2,undefined2 param_3,uint param_4)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = param_2 & 0xf;
  if ((uVar1 == 3) ||
     ((((param_4 & 0x10) == 0 || ((2 < uVar1 && (uVar1 != 0xc)))) &&
      (((param_4 & 0x20) == 0 || (((-1 < (int)uVar1 && (uVar1 < 4)) || (9 < uVar1)))))))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


