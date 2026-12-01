
/* ==== FUN_004b3d4c @ 004b3d4c ==== 
 * signature: undefined FUN_004b3d4c(void)
 * body: 004b3d4c-004b3daf
 */

void FUN_004b3d4c(char *param_1,int *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  undefined2 uVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar7;
  char unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  bool bVar8;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int iStack_1c;
  uint uStack_18;
  int *piStack_14;
  char *pcStack_10;
  int iStack_c;
  undefined1 *puStack_8;
  undefined1 auStack_4 [4];
  
  puStack_8 = auStack_4;
  cVar1 = (char)param_1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  cVar5 = (char)param_3;
  *param_3 = *param_3 + cVar5;
  *param_1 = *param_1 + cVar1;
  param_3[(int)param_2] = param_3[(int)param_2] + (char)((uint)param_1 >> 8);
  param_1 = param_1 + 1;
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  pcVar2 = (char *)(((uint)param_1 & 0xffffff11) + 1);
  *pcVar2 = *pcVar2 + cVar5;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  param_3[(int)param_2] = param_3[(int)param_2] + (char)((uint)pcVar2 >> 8);
  pcVar2 = (char *)(((uint)param_1 & 0xffffff11) + 2);
  *(char *)((int)pcVar2 * 2) = *(char *)((int)pcVar2 * 2) + cVar5;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar3 = (char *)(((uint)pcVar2 & 0xffffff11) + 1);
  cVar5 = (char)param_2;
  *pcVar3 = *pcVar3 + cVar5;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  param_3[(int)param_2] = param_3[(int)param_2] + (char)((uint)pcVar3 >> 8);
  pcVar2 = (char *)(((uint)pcVar2 & 0xffffff11) + 2);
  *(char *)((int)pcVar2 * 2) = *(char *)((int)pcVar2 * 2) + cVar5;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar3 = (char *)(((uint)pcVar2 & 0xffffff11) + 1);
  *pcVar3 = *pcVar3 + unaff_BL;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  param_3[(int)param_2] = param_3[(int)param_2] + (char)((uint)pcVar3 >> 8);
  pcVar2 = (char *)(((uint)pcVar2 & 0xffffff11) + 2);
  *(char *)((int)pcVar2 * 2) = *(char *)((int)pcVar2 * 2) + unaff_BL;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar3 = (char *)(((uint)pcVar2 & 0xffffff11) + 1);
  cVar1 = (char)((uint)pcVar3 >> 8);
  *pcVar3 = *pcVar3 + cVar1;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  param_3[(int)param_2] = param_3[(int)param_2] + cVar1;
  pcStack_10 = (char *)(((uint)pcVar2 & 0xffffff11) + 2);
  *pcStack_10 = *pcStack_10 + (char)((uint)param_3 >> 8);
  *pcStack_10 = *pcStack_10 + (char)pcStack_10;
  *pcStack_10 = *pcStack_10 + cVar5;
  iStack_c = *(int *)(unaff_EBP + 0x56) * 0x69737265;
  uVar6 = SUB42(param_2,0);
  out(*(undefined4 *)(unaff_ESI + 1),uVar6);
  out(*(undefined1 *)(unaff_ESI + 5),uVar6);
  out(*(undefined1 *)(unaff_ESI + 6),uVar6);
  out(*(undefined2 *)(unaff_ESI + 7),uVar6);
  iStack_1c = 0;
  pcStack_20 = (code *)0x4b3dc9;
  piStack_14 = param_2;
  FUN_00404260((int)pcStack_10);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&iStack_c;
  FUN_00403ec8(&iStack_1c,(int)pcStack_10);
  uStack_18 = 0;
  do {
    uVar4 = FUN_004040ac(iStack_1c);
    if (uVar4 == uStack_18) {
      FUN_00403ec8(piStack_14,iStack_1c);
      *in_FS_OFFSET = uStack_28;
      pcStack_20 = FUN_004b3e97;
      pcStack_24 = (code *)0x4b3e87;
      FUN_00403e30(&iStack_1c);
      pcStack_24 = (code *)0x4b3e8f;
      FUN_00403e30((int *)&pcStack_10);
      return;
    }
    bVar8 = SCARRY4(uStack_18,1);
    uStack_18 = uStack_18 + 1;
    if (bVar8) {
      thunk_FUN_00402890(uVar4);
    }
    uVar4 = uStack_18 - 1;
    iVar7 = iStack_1c;
    if (*(uint *)(iStack_1c + -4) <= uVar4) {
      uVar4 = thunk_FUN_00402890(uVar4);
      iVar7 = extraout_EDX;
    }
    if (*(char *)(iVar7 + uVar4) == '\\') goto LAB_004b3e3f;
    uVar4 = uStack_18 - 1;
    iVar7 = iStack_1c;
    if (*(uint *)(iStack_1c + -4) <= uVar4) {
      uVar4 = thunk_FUN_00402890(uVar4);
      iVar7 = extraout_EDX_00;
    }
    if (*(char *)(iVar7 + uVar4) == '{') goto LAB_004b3e3f;
    uVar4 = uStack_18 - 1;
    iVar7 = iStack_1c;
    if (*(uint *)(iStack_1c + -4) <= uVar4) {
      uVar4 = thunk_FUN_00402890(uVar4);
      iVar7 = extraout_EDX_01;
    }
    if (*(char *)(iVar7 + uVar4) == '}') {
LAB_004b3e3f:
      uVar4 = FUN_00404338((undefined4 *)&DAT_004b3ea4,&iStack_1c,uStack_18);
      bVar8 = SCARRY4(uStack_18,1);
      uStack_18 = uStack_18 + 1;
      if (bVar8) {
        thunk_FUN_00402890(uVar4);
      }
    }
  } while( true );
}


