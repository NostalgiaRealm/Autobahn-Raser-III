
/* ==== FUN_004996d0 @ 004996d0 ==== 
 * signature: undefined __register FUN_004996d0(void)
 * body: 004996d0-00499725
 */

void FUN_004996d0(void)

{
  if (*(char *)(*(int *)(*(int *)PTR_DAT_004ab694 + 0xc4) + 9) == '\x02') {
    if ((*(byte *)(*(int *)PTR_DAT_004ab694 + 0xd0) & 2) == 0) {
      FUN_00480584(*(int **)PTR_DAT_004ab694,0x499740,6);
    }
    else {
      FUN_00480584(*(int **)PTR_DAT_004ab694,0x499730,3);
    }
  }
  return;
}


