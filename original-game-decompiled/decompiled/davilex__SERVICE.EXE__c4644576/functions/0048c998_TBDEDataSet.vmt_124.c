
/* ==== TBDEDataSet.vmt_124 @ 0048c998 ==== 
 * signature: undefined TBDEDataSet.vmt_124(void)
 * body: 0048c998-0048c9b6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_124(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1b4) == '\0') {
    uVar1 = FUN_0048e00c(param_1);
    if ((char)uVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


