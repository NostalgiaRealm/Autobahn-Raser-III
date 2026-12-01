
/* ==== FUN_004097c8 @ 004097c8 ==== 
 * signature: int __register FUN_004097c8(int param_1, int param_2)
 * body: 004097c8-00409815
 */

int FUN_004097c8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2) {
    iVar1 = FUN_004035b0(param_1);
    if ((param_2 <= iVar1) && (iVar3 = param_2, DAT_004115b0 != '\0')) {
      iVar1 = 1;
      iVar3 = 0;
      if (0 < param_2) {
        do {
          uVar2 = (uint)*(byte *)(param_1 + -1 + iVar1);
          if (((byte)(&DAT_004100fc)[(int)uVar2 >> 3] >> (uVar2 & 7) & 1) != 0) {
            iVar1 = iVar1 + 1;
          }
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar1 <= param_2);
      }
    }
  }
  return iVar3;
}


