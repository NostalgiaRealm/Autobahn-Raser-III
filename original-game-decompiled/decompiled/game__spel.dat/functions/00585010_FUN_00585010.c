
/* ==== FUN_00585010 @ 00585010 ==== 
 * signature: undefined __fastcall FUN_00585010(int param_1)
 * body: 00585010-0058503a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00585010(int param_1)

{
  short sVar1;
  
  FUN_005aa490((byte *)s__syn__00621c24);
  sVar1 = *(short *)(param_1 + 0x1a);
  if (((sVar1 != 0) && (sVar1 != 1)) && (sVar1 != 2)) {
    _DAT_00000000 = 0;
  }
  return;
}


