
/* ==== FUN_0049bae0 @ 0049bae0 ==== 
 * signature: undefined __thiscall FUN_0049bae0(void * this, undefined1 * param_1)
 * body: 0049bae0-0049bd1d
 */

void __thiscall FUN_0049bae0(void *this,undefined1 *param_1)

{
  void *this_00;
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  LPCSTR lpAppName;
  BOOL BVar5;
  LPCSTR lpKeyName;
  LPCSTR lpString;
  undefined4 unaff_EBX;
  char *pcVar6;
  LPCSTR lpFileName;
  int iStack_a4;
  void *local_a0 [5];
  undefined1 local_8c [16];
  undefined1 local_7c [16];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf8d0;
  local_c = ExceptionList;
  this_00 = (void *)((int)this + 4);
  ExceptionList = &local_c;
  local_a0[0] = this_00;
  uVar2 = FUN_00484c60(this_00,&DAT_0076d5ac);
  if (uVar2 != 0) {
    uVar2 = FUN_00484c60((void *)((int)this + 0x24),&DAT_0076d5b0);
    if (uVar2 == 0) {
      uVar2 = 0xffffffff;
      pcVar6 = s_Undefined_006038bc;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00402980((void *)((int)this + 0x24),(undefined4 *)s_Undefined_006038bc,~uVar2 - 1);
    }
    uVar2 = 0xffffffff;
    pcVar6 = &DAT_0076d5b4;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar2 = FUN_0040fd00((void *)((int)this + 0x14),0,*(uint *)((int)this + 0x1c),&DAT_0076d5b4,
                         ~uVar2 - 1);
    if (uVar2 == 0) {
      uVar2 = 0xffffffff;
      pcVar6 = s_Undefined_006038c8;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00402980((void *)((int)this + 0x14),(undefined4 *)s_Undefined_006038c8,~uVar2 - 1);
    }
    puVar3 = FUN_0047d420(local_7c,param_1,(int)this_00);
    local_4 = 0;
    lpFileName = &DAT_005c9368;
    if (*(LPCSTR *)(puVar3 + 4) != (LPCSTR)0x0) {
      lpFileName = *(LPCSTR *)(puVar3 + 4);
    }
    iVar4 = (**(code **)(*(int *)this + 8))(local_8c);
    lpString = &DAT_005c9368;
    if (*(LPCSTR *)(iVar4 + 4) != (LPCSTR)0x0) {
      lpString = *(LPCSTR *)(iVar4 + 4);
    }
    lpKeyName = *(LPCSTR *)((int)this + 0x28);
    if (lpKeyName == (LPCSTR)0x0) {
      lpKeyName = &DAT_005c9368;
    }
    lpAppName = *(LPCSTR *)((int)this + 0x18);
    if (lpAppName == (LPCSTR)0x0) {
      lpAppName = &DAT_005c9368;
    }
    BVar5 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
    FUN_00402930(local_8c,'\x01');
    local_4 = 0xffffffff;
    FUN_00402930(local_7c,'\x01');
    if (BVar5 == 0) {
      iVar4 = (**(code **)(*(int *)this + 8))(auStack_6c);
      pcStack_8 = (code *)0x1;
      puVar3 = FUN_0047a060(auStack_50,s_Couldn_t_write_>_006038f0,iVar4);
      pcStack_8._0_1_ = 2;
      puVar3 = FUN_00479f30(auStack_30,puVar3,s_<_to_file_006038e4);
      pcStack_8._0_1_ = 3;
      puVar3 = FUN_0047d420(auStack_60,puVar3,(int)param_1);
      pcStack_8._0_1_ = 4;
      puVar3 = FUN_0047d420(auStack_40,puVar3,iStack_a4);
      pcStack_8._0_1_ = 5;
      puVar3 = FUN_00479f30(auStack_20,puVar3,s_in_WriteToIni_006038d4);
      local_a0[0] = (void *)CONCAT31(local_a0[0]._1_3_,(char)((uint)unaff_EBX >> 0x18));
      pcStack_8._0_1_ = 6;
      FUN_00402930(local_a0,'\0');
      pcStack_8._0_1_ = 7;
      FUN_00409410(local_a0,puVar3,0,0xffffffff);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,6);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_a0,&DAT_005d61b8);
    }
  }
  ExceptionList = local_c;
  return;
}


