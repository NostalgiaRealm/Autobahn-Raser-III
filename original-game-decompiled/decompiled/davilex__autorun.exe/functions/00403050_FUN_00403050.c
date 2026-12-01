
/* ==== FUN_00403050 @ 00403050 ==== 
 * signature: undefined __register FUN_00403050(void)
 * body: 00403050-00403074
 */

void FUN_00403050(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_004114a0 == piVar1) {
    *in_FS_OFFSET = *DAT_004114a0;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_004114a0) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_004114a0;
  return;
}


