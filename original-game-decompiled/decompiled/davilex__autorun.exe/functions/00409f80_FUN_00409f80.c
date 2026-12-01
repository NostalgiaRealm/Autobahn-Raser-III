
/* ==== FUN_00409f80 @ 00409f80 ==== 
 * signature: undefined __register FUN_00409f80(void)
 * body: 00409f80-00409f9e
 */

void FUN_00409f80(void)

{
  undefined4 *puVar1;
  
  while (puVar1 = DAT_004102d0, DAT_004102d0 != (undefined4 *)0x0) {
    DAT_004102d0 = (undefined4 *)*DAT_004102d0;
    FUN_00402570((int)puVar1);
  }
  return;
}


