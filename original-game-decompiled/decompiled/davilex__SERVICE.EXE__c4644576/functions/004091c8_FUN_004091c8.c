
/* ==== FUN_004091c8 @ 004091c8 ==== 
 * signature: undefined FUN_004091c8(void)
 * body: 004091c8-004091f1
 */

void FUN_004091c8(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_00520194;
  puVar1 = DAT_00520194 + 1;
  DAT_00520194 = (undefined4 *)*DAT_00520194;
  *(undefined4 *)PTR_DAT_00524190 = *puVar1;
  pcVar2 = (code *)puVar3[2];
  FUN_004027f4((int)puVar3);
  (*pcVar2)();
  return;
}


