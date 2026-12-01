
/* ==== FUN_00468c50 @ 00468c50 ==== 
 * signature: int __register FUN_00468c50(int param_1)
 * body: 00468c50-00468c63
 */

int FUN_00468c50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 < 1) {
    iVar1 = FUN_00412e00(param_1);
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


