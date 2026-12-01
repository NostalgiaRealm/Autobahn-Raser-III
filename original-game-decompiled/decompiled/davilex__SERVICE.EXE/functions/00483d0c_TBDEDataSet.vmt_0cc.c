
/* ==== TBDEDataSet.vmt_0cc @ 00483d0c ==== 
 * signature: undefined TBDEDataSet.vmt_0cc(void)
 * body: 00483d0c-00483d2a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_0cc(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x198) == '\0') {
    uVar1 = FUN_0048527c(param_1);
    if ((char)uVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


