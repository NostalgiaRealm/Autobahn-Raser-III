
/* ==== FUN_1000_ad86 @ 1000:ad86 ==== 
 * signature: undefined __cdecl16near FUN_1000_ad86(void)
 * body: 1000:ad86-1000:adc2
 */

void __cdecl16near FUN_1000_ad86(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int local_8;
  
  local_8 = DAT_1008_07dc;
  puVar3 = DAT_1008_07da;
  while (local_8 != 0 || puVar3 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)*puVar3;
    iVar2 = puVar3[1];
    FUN_1000_1606((undefined2 *)CONCAT22(local_8,puVar3));
    puVar3 = puVar1;
    local_8 = iVar2;
  }
  return;
}


