
/* ==== FUN_00408e08 @ 00408e08 ==== 
 * signature: undefined FUN_00408e08(void)
 * body: 00408e08-00408e31
 */

void FUN_00408e08(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_0050718c;
  puVar1 = DAT_0050718c + 1;
  DAT_0050718c = (undefined4 *)*DAT_0050718c;
  *(undefined4 *)PTR_DAT_0050a4f4 = *puVar1;
  pcVar2 = (code *)puVar3[2];
  FUN_0040281c((int)puVar3);
  (*pcVar2)();
  return;
}


