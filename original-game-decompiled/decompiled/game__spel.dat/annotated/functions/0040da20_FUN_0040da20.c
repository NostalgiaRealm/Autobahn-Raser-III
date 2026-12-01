
/* ==== FUN_0040da20 @ 0040da20 ==== 
 * signature: undefined4 __cdecl FUN_0040da20(int param_1, undefined4 param_2)
 * body: 0040da20-0040daa8
 */

uint __cdecl FUN_0040da20(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  void *this;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = in_EAX & 0xffffff00;
  iVar3 = 6;
  do {
    uVar2 = DAT_00756808;
    iVar4 = iVar3 * 0x294;
    if ((&DAT_00629798)[iVar3 * 0xa5] == -1) {
      (&DAT_00629798)[iVar3 * 0xa5] = param_1;
      (&DAT_0062979c)[iVar3 * 0xa5] = 0x13;
      *(undefined4 *)(&DAT_006297e4 + iVar4) = uVar2;
      (&DAT_006297f4)[iVar3 * 0xa5] = param_2;
      *(undefined4 *)(&DAT_00629818 + iVar4) = 1;
      this = (void *)FUN_00406f00();
      iVar3 = FUN_00407080(this,param_1);
      iVar3 = FUN_00406ec0(this,iVar3);
      uVar2 = FUN_00403190(&DAT_0062982c + iVar4,iVar3);
      iVar3 = 0x11;
      uVar1 = CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x12);
  return uVar1;
}


