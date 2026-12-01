
/* ==== FUN_00483cea @ 00483cea ==== 
 * signature: undefined4 __register FUN_00483cea(void)
 * body: 00483cea-00483d62
 */

undefined4 FUN_00483cea(void)

{
  undefined4 *puVar1;
  HMODULE pHVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  int in_stack_00000004;
  ushort local_8;
  
  local_8 = 0;
  puVar1 = (undefined4 *)FUN_00483c2b();
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x2501;
  }
  else {
    pHVar2 = GetModuleHandleA((LPCSTR)(in_stack_00000004 + 6));
    if (pHVar2 == (HMODULE)0x0) {
      pHVar2 = FUN_00483b51();
      if (pHVar2 == (HMODULE)0x0) {
        FUN_00483c35();
        return CONCAT22(extraout_var,0x210a);
      }
      local_8 = 1;
    }
    *puVar1 = pHVar2;
    *(ushort *)((int)puVar1 + 0x2e) = *(ushort *)((int)puVar1 + 0x2e) | local_8;
    FUN_00483c35();
    FUN_00483f6e();
    uVar3 = 0;
  }
  return uVar3;
}


