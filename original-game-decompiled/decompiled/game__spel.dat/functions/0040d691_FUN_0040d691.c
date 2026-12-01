
/* ==== FUN_0040d691 @ 0040d691 ==== 
 * signature: undefined __cdecl FUN_0040d691(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 0040d691-0040d73e
 */

void __cdecl FUN_0040d691(undefined4 param_1,int param_2,undefined4 param_3)

{
  void *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  this = (void *)FUN_00406f00();
  iVar3 = 6;
  piVar1 = &DAT_0062a710;
  do {
    if (*piVar1 == -1) {
      (&DAT_00629798)[iVar3 * 0xa5] = param_2;
      *(undefined4 *)(&DAT_006297e4 + iVar3 * 0x294) = param_3;
      (&DAT_0062979c)[iVar3 * 0xa5] = 0x1a;
      iVar2 = FUN_00407080(this,param_2);
      iVar2 = FUN_00406ec0(this,iVar2);
      FUN_00403190(&DAT_0062982c + iVar3 * 0x294,iVar2);
      *(code **)(param_2 * 0xf0 + 0x6c + DAT_00770c00) = FUN_00407350;
      *(undefined4 *)(param_2 * 0xf0 + 0x60 + DAT_00770c00) = 0;
      return;
    }
    piVar1 = piVar1 + 0xa5;
    iVar3 = iVar3 + 1;
  } while ((int)piVar1 < 0x62c36d);
  FUN_004d9360((byte *)s_Could_not_place_roadblock_cop__d_005e78e4);
  return;
}


