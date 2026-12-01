
/* ==== FUN_00456350 @ 00456350 ==== 
 * signature: undefined __register FUN_00456350(int param_1, int * param_2, int param_3, uint param_4)
 * body: 00456350-00456600
 */

void FUN_00456350(int param_1,int *param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar6;
  uint uVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  byte local_15;
  undefined *local_14;
  char local_d;
  uint local_c;
  int *local_8;
  
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_14 = (undefined *)0x0;
  puVar9 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc4;
  local_c = param_4;
  local_8 = param_2;
  if (param_3 != 0) {
    iVar6 = 1;
    FUN_00403ec8((int *)&local_14,param_3);
    iVar2 = FUN_0045445c(*(undefined **)(param_1 + 0x204),param_4);
    if (-1 < iVar2) {
      for (; iVar3 = FUN_004040ac(*(int *)(param_1 + 0x204)), iVar2 <= iVar3; iVar2 = iVar2 + 1) {
        uVar4 = FUN_00453f30(*(undefined **)(param_1 + 0x204),iVar2);
        local_d = (char)uVar4;
        if (((byte)(local_d - 1U) < 2) || ((byte)(local_d - 4U) < 2)) {
          local_15 = local_14[iVar6 + -1];
          cVar1 = FUN_00455f3c(param_1,&local_15,iVar2);
          if (cVar1 == '\0') {
            if (((byte)PTR_DAT_0050aa68[(int)(uint)local_15 >> 3] >> (local_15 & 7) & 1) != 0) {
              iVar3 = FUN_0040427c((int *)&local_14);
              *(undefined1 *)(iVar3 + iVar6) = *(undefined1 *)(param_1 + 0x208);
            }
            local_15 = *(byte *)(param_1 + 0x208);
          }
          if (((byte)(local_d - 1U) < 2) && (local_14[iVar6 + -1] != local_15)) {
            FUN_004042b0((int)local_14,1,iVar6 - 1,(int *)&local_1c);
            FUN_00403fd4((int *)&local_20,CONCAT31((int3)((uint)extraout_EDX >> 8),local_15));
            ppuVar10 = &local_24;
            uVar7 = FUN_004040ac((int)local_14);
            FUN_004042b0((int)local_14,iVar6,uVar7,(int *)ppuVar10);
            puVar9 = local_24;
            FUN_0040416c((int *)&local_14,3);
          }
          else {
            iVar3 = FUN_0040427c((int *)&local_14);
            *(byte *)(iVar3 + -1 + iVar6) = local_15;
            if (((byte)PTR_DAT_0050aa68[(int)(uint)local_15 >> 3] >> (local_15 & 7) & 1) != 0) {
              iVar6 = iVar6 + 1;
              iVar2 = iVar2 + 1;
            }
          }
          iVar6 = iVar6 + 1;
        }
        if ((*(int *)(param_1 + 0x20c) < (int)(param_4 + iVar6)) ||
           (iVar3 = FUN_004040ac((int)local_14), iVar3 < iVar6)) break;
      }
      iVar2 = FUN_004040ac((int)local_14);
      if ((int)(iVar2 + param_4) < *(int *)(param_1 + 0x20c)) {
        iVar2 = FUN_004040ac((int)local_14);
        uVar4 = FUN_0040d2d0((undefined *)*local_8,iVar2 + param_4 + 1);
        if ((char)uVar4 == '\x02') {
          FUN_00403fd4((int *)&local_1c,
                       CONCAT31((int3)((uint)extraout_EDX_00 >> 8),*(undefined1 *)(param_1 + 0x208))
                      );
          FUN_004040b4((int *)&local_14,local_1c);
          iVar6 = iVar6 + 1;
        }
        FUN_004042b0(*local_8,1,param_4,(int *)&local_1c);
        ppuVar10 = &local_20;
        iVar3 = FUN_004040ac((int)local_14);
        iVar2 = *(int *)(param_1 + 0x20c);
        iVar5 = FUN_004040ac((int)local_14);
        FUN_004042b0(*local_8,iVar5 + param_4 + 1,iVar2 - (iVar3 + param_4),(int *)ppuVar10);
        puVar9 = local_20;
        FUN_0040416c(local_8,3);
      }
      else {
        uVar4 = FUN_0040d2d0(local_14,*(int *)(param_1 + 0x20c) - param_4);
        uVar7 = param_4;
        if ((char)uVar4 == '\x01') {
          uVar7 = param_4 + 1;
        }
        FUN_004042b0((int)local_14,1,*(int *)(param_1 + 0x20c) - uVar7,(int *)&local_1c);
        puVar8 = local_1c;
        FUN_004042b0(*local_8,1,param_4,(int *)&local_20);
        FUN_004040f8(local_8,local_20,puVar8);
      }
      local_c = (iVar6 + param_4) - 1;
    }
  }
  *in_FS_OFFSET = puVar9;
  FUN_00403e54((int *)&local_24,3);
  FUN_00403e30((int *)&local_14);
  return;
}


