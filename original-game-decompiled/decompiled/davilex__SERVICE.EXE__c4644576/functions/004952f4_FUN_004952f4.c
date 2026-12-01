
/* ==== FUN_004952f4 @ 004952f4 ==== 
 * signature: undefined4 __register FUN_004952f4(int * param_1, byte * param_2)
 * body: 004952f4-0049533f
 */

undefined4 FUN_004952f4(int *param_1,byte *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 uVar3;
  
  if (*param_2 < 2) {
LAB_00495317:
    if (*param_2 == 1) {
      iVar2 = FUN_00494fa0(param_1,param_2);
      if ((*(byte *)(iVar2 + 0x44) & 1) != 0) goto LAB_00495334;
    }
    uVar1 = 0;
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_00495148(param_1,param_2);
    if ((char)iVar2 != '\0') goto LAB_00495317;
LAB_00495334:
    uVar3 = (undefined3)((uint)iVar2 >> 8);
    uVar1 = 1;
  }
  return CONCAT31(uVar3,uVar1);
}


