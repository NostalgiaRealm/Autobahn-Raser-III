
/* ==== FUN_0041a690 @ 0041a690 ==== 
 * signature: undefined __cdecl FUN_0041a690(int param_1, int param_2, float param_3)
 * body: 0041a690-0041a6d0;0041a6d4-0041a7ab
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041a6d1-0041a6d3
 */

void __cdecl FUN_0041a690(int param_1,int param_2,float param_3)

{
  char cVar1;
  int iVar2;
  void *this;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_1c [4];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  code *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = FUN_005baf14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0040db20(param_1);
  if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Racer_Cop_Collision_hand_005e9c64);
  }
  FUN_004270f0(&DAT_0062e210,param_1,3,param_3,&stack0x00000010,'\0');
  if ((param_2 == DAT_00756808) && (iVar2 = 0, 0 < DAT_0062d860)) {
    do {
      if ((&DAT_005ed0bc)[iVar2 * 0x16] == param_1) {
        FUN_004a07d0(auStack_1c,(byte *)s__racer_dcollision_005e9ca8);
        iVar2 = DAT_0062d860;
        puVar3 = auStack_1c;
        local_4 = 0;
        iVar4 = param_1;
        this = (void *)FUN_0048aaa0();
        FUN_0048c210(this,(int)puVar3,iVar4);
        local_4 = 0xffffffff;
        if (iStack_18 != 0) {
          cVar1 = *(char *)(iStack_18 + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_00599079((LPVOID)(iStack_18 + -1));
          }
          else {
            *(char *)(iStack_18 + -1) = cVar1 + -1;
          }
        }
        iStack_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_0062d860);
  }
  ExceptionList = local_c;
  return;
}


