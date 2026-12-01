
/* ==== FUN_004793ce @ 004793ce ==== 
 * signature: undefined4 __register FUN_004793ce(void)
 * body: 004793ce-00479446
 */

undefined4 FUN_004793ce(void)

{
  undefined4 *puVar1;
  HMODULE pHVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  int in_stack_00000004;
  ushort local_8;
  
  local_8 = 0;
  puVar1 = (undefined4 *)FUN_0047930f();
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x2501;
  }
  else {
    pHVar2 = GetModuleHandleA((LPCSTR)(in_stack_00000004 + 6));
    if (pHVar2 == (HMODULE)0x0) {
      pHVar2 = FUN_00479235();
      if (pHVar2 == (HMODULE)0x0) {
        FUN_00479319();
        return CONCAT22(extraout_var,0x210a);
      }
      local_8 = 1;
    }
    *puVar1 = pHVar2;
    *(ushort *)((int)puVar1 + 0x2e) = *(ushort *)((int)puVar1 + 0x2e) | local_8;
    FUN_00479319();
    FUN_00479652();
    uVar3 = 0;
  }
  return uVar3;
}


