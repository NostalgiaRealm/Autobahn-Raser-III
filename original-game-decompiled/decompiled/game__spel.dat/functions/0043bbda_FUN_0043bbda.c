
/* ==== FUN_0043bbda @ 0043bbda ==== 
 * signature: undefined __cdecl FUN_0043bbda(undefined4 * param_1, byte * param_2, int param_3, undefined4 param_4)
 * body: 0043bbda-0043bc7d;0043bc81-0043bcc0;0043bcc4-0043bced;0043bcf7-0043bda0;0043bda4-0043bde1
 */

void __cdecl FUN_0043bbda(undefined4 *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  longlong lVar9;
  undefined4 unaff_retaddr;
  uint local_8;
  uint local_4;
  
  FUN_004e3b70(param_3);
  iVar2 = FUN_004e4f40((char *)param_2);
  param_1[5] = iVar2;
  uVar3 = *(undefined4 *)(*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + 0x30c) + 8);
  param_1[7] = param_4;
  param_1[6] = uVar3;
  iVar2 = FUN_00447c20();
  uVar3 = FUN_00440d00(iVar2);
  param_1[4] = uVar3;
  piVar4 = (int *)FUN_004da520(param_1[5],param_1[6]);
  param_1[3] = piVar4;
  FUN_004da500(piVar4);
  local_8 = FUN_004e11a0(0xff,8);
  local_4 = local_8;
  iVar2 = (**(code **)(*(int *)param_1[3] + 0x74))((int *)param_1[3],8,&local_8);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Error_setting_color_key__s__005efe28);
  }
  uVar5 = FUN_004e11a0(0xff,8);
  FUN_004daf60((int *)param_1[3],uVar5);
  iVar2 = (**(code **)(*DAT_0079b640 + 0x74))(DAT_0079b640,8,&stack0xffffffec);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Error_setting_color_key__s__005efe44);
  }
  iVar2 = FUN_00447c20();
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      iVar2 = 2;
      goto LAB_0043bd03;
    }
    if (iVar2 != 2) {
      FUN_00447c20();
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Unknown_renderfocus__Foc_005efe80);
    }
  }
  iVar2 = 1;
LAB_0043bd03:
  uVar5 = FUN_004e11a0(0xff,8);
  FUN_004db1c0(iVar2,0,0,param_1[5],param_1[6],uVar5);
  FUN_004e4700(iVar2,0,0,param_2);
  piVar4 = (int *)FUN_00440d00(iVar2);
  FUN_004e3180(piVar4,(int *)param_1[3],0,0,param_1[5],param_1[6],0);
  FUN_004aa1d0(0x76d660);
  lVar9 = __ftol();
  param_1[8] = (int)lVar9;
  uVar5 = 0xffffffff;
  param_1[9] = 0;
  pbVar7 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  if (~uVar5 - 1 < 0x14) {
    uVar5 = 0xffffffff;
    do {
      pbVar7 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pbVar7 = param_2 + 1;
      bVar1 = *param_2;
      param_2 = pbVar7;
    } while (bVar1 != 0);
    uVar5 = ~uVar5;
    pbVar7 = pbVar7 + -uVar5;
    pbVar8 = (byte *)(param_1 + 10);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar8 = pbVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pbVar8 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    }
    param_1[1] = unaff_retaddr;
    param_1[2] = 0;
    *param_1 = 1;
    return;
  }
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__String_too_long_for_gfx_L_005efec8);
}


