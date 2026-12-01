
/* ==== FUN_0044af2c @ 0044af2c ==== 
 * signature: int __register FUN_0044af2c(int param_1, int param_2)
 * body: 0044af2c-0044af7a
 */

int FUN_0044af2c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x217) == '\x02') && (*(int *)(param_1 + 0x23c) != 0)) &&
     (iVar1 = FUN_0044e6e8(DAT_005257d8), -1 < iVar1 + -1)) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0044e6d4(DAT_005257d8,iVar3);
      if ((*(char *)(iVar2 + 0x217) == '\x01') && (param_2 = param_2 + -1, param_2 < 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


