
/* ==== FUN_004b75e0 @ 004b75e0 ==== 
 * signature: undefined4 __cdecl FUN_004b75e0(int param_1)
 * body: 004b75e0-004b7665
 */

undefined4 __cdecl FUN_004b75e0(int param_1)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  float local_4c [19];
  
  iVar3 = 0;
  DAT_007748f8 = 0;
  FUN_004b5890(param_1);
  FUN_004b5670(param_1,local_4c);
  if (0 < DAT_007748f8) {
    pfVar2 = (float *)&DAT_00770d98;
    do {
      uVar1 = FUN_004b7670(pfVar2,local_4c);
      if ((char)uVar1 == '\x01') {
LAB_004b765e:
        return uVar1 & 0xffffff00;
      }
      uVar1 = FUN_004b7670(local_4c,pfVar2);
      if ((char)uVar1 == '\x01') goto LAB_004b765e;
      uVar1 = FUN_004b77e0(pfVar2,local_4c);
      if ((char)uVar1 == '\x01') goto LAB_004b765e;
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 0x13;
    } while (iVar3 < DAT_007748f8);
  }
  return CONCAT31((int3)((uint)DAT_007748f8 >> 8),1);
}


