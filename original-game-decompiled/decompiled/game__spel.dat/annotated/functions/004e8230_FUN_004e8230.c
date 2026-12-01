
/* ==== FUN_004e8230 @ 004e8230 ==== 
 * signature: undefined4 __stdcall FUN_004e8230(void)
 * body: 004e8230-004e82d0
 */

undefined4 FUN_004e8230(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  if (DAT_0079bb00 != 0) {
    FUN_004d9360((byte *)s_starting_to_show_images_2_0060cb78);
    iVar3 = 0;
    if (0 < DAT_0060c73c) {
      iVar4 = 0;
      do {
        if (*(int *)(iVar4 + DAT_0079baf4) != 0) {
          bVar5 = 1;
          uVar1 = FUN_005a7c65();
          iVar2 = (int)uVar1 % DAT_006096c4;
          uVar1 = FUN_005a7c65();
          FUN_004e2300(0,iVar3,(int)uVar1 % DAT_006096c0,iVar2,bVar5);
          iVar2 = FUN_004dd120(0xd);
          if (iVar2 != 0) {
            return 0;
          }
          iVar2 = FUN_004dd120(0x20);
          if (iVar2 != 0) {
            return 0;
          }
          iVar2 = FUN_004dd120(0x1b);
          if (iVar2 != 0) {
            return 0;
          }
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x20;
      } while (iVar3 < DAT_0060c73c);
    }
    FUN_004d9360((byte *)s_done_show_images_0060cb64);
  }
  return 0;
}


