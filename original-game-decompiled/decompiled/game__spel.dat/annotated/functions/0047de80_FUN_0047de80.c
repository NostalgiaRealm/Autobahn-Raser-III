
/* ==== FUN_0047de80 @ 0047de80 ==== 
 * signature: undefined __thiscall FUN_0047de80(void * this, undefined4 * param_1)
 * body: 0047de80-0047e231
 */

void __thiscall FUN_0047de80(void *this,undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  void **ppvVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined1 local_121;
  void *local_120;
  int local_11c;
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined **local_e8 [3];
  undefined1 local_dc [16];
  undefined1 local_cc [16];
  undefined1 local_bc [16];
  undefined1 local_ac [16];
  undefined1 local_9c [16];
  undefined1 local_8c [16];
  undefined1 local_7c [16];
  undefined1 local_6c [16];
  undefined1 local_5c [16];
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bcff7;
  local_c = ExceptionList;
  iVar8 = *(int *)((int)this + 0x44);
  ppvVar4 = &local_c;
  local_120 = this;
  if (iVar8 != -1) {
    iVar10 = DAT_00795e80 + iVar8 + iVar8 * 0xa8;
    iVar8 = *(int *)(DAT_00795e80 + iVar8 + iVar8 * 0xa8);
    if (iVar8 == 1) {
      uVar3 = *param_1;
      piVar1 = (int *)(DAT_00796378 + *(int *)(iVar10 + 0x99) * 0xac);
      ppvVar4 = &local_c;
      if ((*piVar1 == 2) && (iVar8 = 0, ppvVar4 = &local_c, 0 < piVar1[0x21])) {
        iVar10 = 0;
        ExceptionList = &local_c;
        do {
          iVar8 = iVar8 + 1;
          *(undefined4 *)(piVar1[0x20] + 0x10 + iVar10) = uVar3;
          iVar10 = iVar10 + 0x20;
          ppvVar4 = ExceptionList;
        } while (iVar8 < piVar1[0x21]);
      }
    }
    else {
      if (iVar8 != 2) {
        ExceptionList = &local_c;
        puVar5 = FUN_00488a10(local_2c);
        local_108[0] = local_121;
        local_4 = 0;
        FUN_00402930(local_108,'\0');
        uVar9 = 0xffffffff;
        pcVar12 = &DAT_005ff448;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        FUN_00402980(local_108,(undefined4 *)&DAT_005ff448,~uVar9 - 1);
        local_4._0_1_ = 1;
        puVar6 = FUN_00488a10(local_1c);
        local_4._0_1_ = 2;
        local_118[0] = local_121;
        FUN_00402930(local_118,'\0');
        uVar9 = 0xffffffff;
        pcVar12 = s_D__A2IV_Game_prog_Hud_Element_cp_005ff450;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        FUN_00402980(local_118,(undefined4 *)s_D__A2IV_Game_prog_Hud_Element_cp_005ff450,~uVar9 - 1)
        ;
        local_f8[0] = local_121;
        local_4._0_1_ = 3;
        FUN_00402930(local_f8,'\0');
        uVar9 = 0xffffffff;
        pcVar12 = s_HeadUp_Display_exception_in__005ff474;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        FUN_00402980(local_f8,(undefined4 *)s_HeadUp_Display_exception_in__005ff474,~uVar9 - 1);
        local_4._0_1_ = 4;
        puVar7 = FUN_0047d420(local_ac,local_f8,(int)local_118);
        local_4._0_1_ = 5;
        puVar7 = FUN_00479f30(local_cc,puVar7,&DAT_005ff44c);
        local_4._0_1_ = 6;
        puVar6 = FUN_0047d420(local_8c,puVar7,(int)puVar6);
        local_4._0_1_ = 7;
        puVar6 = FUN_0047d420(local_4c,puVar6,(int)local_108);
        local_4._0_1_ = 8;
        puVar6 = FUN_00479f30(local_6c,puVar6,s_Unreachable_code_reached__005ff42c);
        local_4._0_1_ = 9;
        iVar8 = FUN_0047c520((int)local_120);
        puVar6 = FUN_0047d420(local_bc,puVar6,iVar8);
        local_4._0_1_ = 10;
        puVar6 = FUN_00479f30(local_9c,puVar6,s___Unknown_object_type___005ff414);
        local_4._0_1_ = 0xb;
        puVar5 = FUN_0047d420(local_7c,puVar6,(int)puVar5);
        local_4._0_1_ = 0xc;
        puVar5 = FUN_00479f30(local_5c,puVar5,&DAT_005ff410);
        local_4._0_1_ = 0xd;
        puVar5 = FUN_00479f30(local_3c,puVar5,&DAT_005ff40c);
        local_4._0_1_ = 0xe;
        FUN_005a7ee6(local_e8);
        local_4._0_1_ = 0xf;
        FUN_00424a80(local_dc,&local_121);
        local_4._0_1_ = 0x10;
        local_e8[0] = &PTR_FUN_005c9bdc;
        FUN_00409410(local_dc,puVar5,0,0xffffffff);
        local_4 = CONCAT31(local_4._1_3_,0xe);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_e8,&DAT_005d3010);
      }
      iVar13 = 0;
      iVar8 = *(int *)(iVar10 + 4) * 9;
      local_11c = *(int *)(iVar8 + DAT_00795f18);
      ExceptionList = &local_c;
      ppvVar4 = &local_c;
      if (0 < local_11c) {
        do {
          uVar3 = *param_1;
          piVar1 = (int *)(DAT_00796378 +
                          *(int *)(*(int *)(*(int *)(iVar8 + 4 + DAT_00795f18) + iVar13 * 4) * 0x10
                                  + DAT_00795ed0) * 0xac);
          if ((*piVar1 == 2) && (iVar10 = 0, 0 < piVar1[0x21])) {
            iVar11 = 0;
            do {
              iVar10 = iVar10 + 1;
              *(undefined4 *)(iVar11 + 0x10 + piVar1[0x20]) = uVar3;
              iVar11 = iVar11 + 0x20;
            } while (iVar10 < piVar1[0x21]);
          }
          iVar13 = iVar13 + 1;
          ppvVar4 = ExceptionList;
        } while (iVar13 < local_11c);
      }
    }
  }
  ExceptionList = ppvVar4;
  FUN_0047c6d0(this,param_1);
  ExceptionList = local_c;
  return;
}


