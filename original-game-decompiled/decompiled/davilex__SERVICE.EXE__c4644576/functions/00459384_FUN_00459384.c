
/* ==== FUN_00459384 @ 00459384 ==== 
 * signature: int __register FUN_00459384(int param_1, int param_2, char param_3)
 * body: 00459384-004593dd
 */

int FUN_00459384(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  do {
    iVar3 = FUN_00404174(*(int *)(param_1 + 0x208));
    if (iVar3 <= param_2) {
      return -1;
    }
    param_2 = param_2 + 1;
    uVar1 = FUN_00456c4c(*(undefined **)(param_1 + 0x208),param_2);
  } while (1 < (byte)((char)uVar1 - 1U));
  uVar2 = CONCAT31((int3)((uint)*(int *)(param_1 + 0x208) >> 8),
                   *(undefined1 *)(*(int *)(param_1 + 0x208) + -1 + param_2));
  if ((char)uVar1 == '\x02') {
    uVar2 = FUN_00456e1c(uVar2);
  }
  iVar3 = -1;
  if (param_3 == (char)uVar2) {
    iVar3 = param_2;
  }
  return iVar3;
}


