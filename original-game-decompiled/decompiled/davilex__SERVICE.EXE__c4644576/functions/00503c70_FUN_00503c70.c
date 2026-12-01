
/* ==== FUN_00503c70 @ 00503c70 ==== 
 * signature: undefined4 __register FUN_00503c70(char * param_1)
 * body: 00503c70-00503cc0
 */

undefined4 FUN_00503c70(char *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00404460("\\\\",param_1);
  if ((0 < iVar1) || (iVar1 = FUN_00404460(":",param_1), 0 < iVar1)) {
    return 2;
  }
  iVar1 = FUN_00404460("\\",param_1);
  if ((iVar1 < 1) && (iVar1 = FUN_00404460((char *)FUN_00503cf0,param_1), iVar1 < 1)) {
    return 0;
  }
  return 1;
}


