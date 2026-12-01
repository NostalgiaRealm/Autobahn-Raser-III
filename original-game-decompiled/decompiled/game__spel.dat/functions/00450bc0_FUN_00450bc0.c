
/* ==== FUN_00450bc0 @ 00450bc0 ==== 
 * signature: undefined __cdecl FUN_00450bc0(void)
 * body: 00450bc0-00450c7f;00450c83-00450cb5;00450cb9-00450d17
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00450c80-00450c82 00450cb6-00450cb8
 */

void __cdecl FUN_00450bc0(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char cVar10;
  
  iVar1 = FUN_00447940();
  cVar10 = iVar1 == 0;
  iVar1 = FUN_00447990();
  uVar2 = FUN_004a2360(&DAT_00756908,2000,0x1c2,iVar1,cVar10);
  if ((char)uVar2 == '\0') {
    FUN_004d9360((byte *)s_Warning__Could_not_init_SndEngin_005f8014);
    FUN_00447900(0);
  }
  FUN_00448da0(&DAT_00755308,(byte *)s_SOUND_INI_005f8074,(byte *)s_Sound_Settings_005f8064);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Sound_Settings_005f8080);
  pcVar3 = *(char **)(iVar1 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  FUN_004a2a40(&DAT_00756908,pcVar3);
  iVar1 = DAT_00756920;
  DAT_00756b80 = DAT_00756920;
  if (DAT_00756920 != 0) {
    DAT_00756b84 = operator_new(DAT_00756920 * 0x44);
    if (DAT_00756b84 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Couldn_t_allocate_static_005f80b0);
    }
    iVar7 = 0;
    if (0 < iVar1) {
      iVar8 = 0;
      do {
        iVar4 = FUN_004a1a00(&DAT_0075691c,iVar7);
        if (0x3f < *(uint *)(iVar4 + 0x30)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s___d__Sound_type_name_too_long_005f8120);
        }
        pcVar3 = &DAT_005c9368;
        if (*(char **)(iVar4 + 0x2c) != (char *)0x0) {
          pcVar3 = *(char **)(iVar4 + 0x2c);
        }
        uVar5 = 0xffffffff;
        do {
          pcVar9 = pcVar3;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar3 + 1;
          cVar10 = *pcVar3;
          pcVar3 = pcVar9;
        } while (cVar10 != '\0');
        uVar5 = ~uVar5;
        pcVar3 = pcVar9 + -uVar5;
        pcVar9 = (char *)((int)DAT_00756b84 + iVar8);
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uVar2 = FUN_004a17d0(&DAT_0075690c,iVar7);
        iVar7 = iVar7 + 1;
        *(undefined4 *)((int)DAT_00756b84 + iVar8 + 0x40) = uVar2;
        iVar8 = iVar8 + 0x44;
      } while (iVar7 < iVar1);
    }
  }
  FUN_004512c0();
  return;
}


