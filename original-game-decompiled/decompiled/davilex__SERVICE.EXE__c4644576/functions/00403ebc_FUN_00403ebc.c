
/* ==== FUN_00403ebc @ 00403ebc ==== 
 * signature: undefined __register FUN_00403ebc(undefined4 param_1)
 * body: 00403ebc-00403ed5
 */

void FUN_00403ebc(undefined4 param_1)

{
  if (DAT_00525018 != (code *)0x0) {
    (*DAT_00525018)();
    return;
  }
  FUN_00402868(CONCAT31((int3)((uint)param_1 >> 8),0x15));
  return;
}


