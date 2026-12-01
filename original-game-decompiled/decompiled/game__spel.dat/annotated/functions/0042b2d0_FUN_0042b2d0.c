
/* ==== FUN_0042b2d0 @ 0042b2d0 ==== 
 * signature: undefined4 __thiscall FUN_0042b2d0(void * this)
 * body: 0042b2d0-0042b349;0042b34d-0042b3d4;0042b3d8-0042b511
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042b34a-0042b34c 0042b3d5-0042b3d7
 */

undefined4 __thiscall FUN_0042b2d0(void *this)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined3 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iStack_17c;
  int iStack_174;
  char *pcStack_170;
  uint local_16c;
  undefined4 uStack_168;
  void *pvStack_164;
  int local_160;
  CHAR local_15c [4];
  undefined4 auStack_158 [3];
  char local_14c [64];
  byte abStack_10c [256];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb5a5;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Car_Configurations_005eccf4);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  local_160 = read_ini_value_setting(PTR_s_Connected_Object_Types_005ec74c,PTR_s_Count_005ec750);
  if (100 < local_160) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_Too_many___d__connected_o_005ecd28);
  }
  iStack_17c = 0;
  if (local_160 < 1) {
    uVar5 = (undefined3)((uint)local_160 >> 8);
  }
  else {
    do {
      pvStack_164 = this;
      FUN_005a7df9(local_15c,&DAT_005ecd6c);
      read_ini_string_setting
                (PTR_s_Connected_Object_Types_005ec74c,local_15c,(LPSTR)abStack_10c,0xff);
      iVar2 = get_ini_arguments_online(abStack_10c,(uint *)0x0);
      if (iVar2 != 5) {
        FUN_00449090(&DAT_00755308,(byte *)s_Car_Configurations_005ecd70);
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s___s___d_Illegal_description_of_c_005ecda4);
      }
      FUN_004d92d0(0,local_14c,0x3f);
      uVar6 = 0xffffffff;
      pcVar3 = local_14c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      pcStack_170 = (char *)0x0;
      local_16c = 0;
      uStack_168 = 0;
      uVar4 = FUN_00402a40(&iStack_174,uVar6,'\x01');
      if ((char)uVar4 != '\0') {
        pcVar3 = local_14c;
        pcVar8 = pcStack_170;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar8 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar8 = pcVar8 + 1;
        }
        pcStack_170[uVar6] = '\0';
        this = pvStack_164;
        local_16c = uVar6;
      }
      uStack_4 = 0;
      FUN_0042ad90(this,&iStack_174);
      uStack_4 = 0xffffffff;
      if (pcStack_170 != (char *)0x0) {
        cVar1 = pcStack_170[-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00599079(pcStack_170 + -1);
        }
        else {
          pcStack_170[-1] = cVar1 + -1;
        }
      }
      pcStack_170 = (char *)0x0;
      local_16c = 0;
      uStack_168 = 0;
      FUN_00435890(1);
      FUN_00435890(2);
      FUN_00435890(3);
      FUN_0042aef0(this,auStack_158);
      uVar4 = FUN_004d9280(4);
      FUN_0042af10(this,uVar4);
      iStack_17c = iStack_17c + 1;
      this = (void *)((int)this + 0x24);
    } while (iStack_17c < local_160);
    uVar5 = (undefined3)((uint)iStack_17c >> 8);
  }
  ExceptionList = pvStack_c;
  return CONCAT31(uVar5,1);
}


