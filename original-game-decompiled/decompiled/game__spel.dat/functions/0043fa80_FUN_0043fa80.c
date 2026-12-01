
/* ==== FUN_0043fa80 @ 0043fa80 ==== 
 * signature: undefined __stdcall FUN_0043fa80(void)
 * body: 0043fa80-0043fc89
 */

void FUN_0043fa80(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_2c [4];
  int local_28;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb708;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402930(local_2c,'\0');
  local_4 = 0;
  if (DAT_00756714 == 0) {
    local_4 = 0xffffffff;
    FUN_00402930(local_2c,'\x01');
    ExceptionList = local_c;
    return;
  }
  if (-1 < DAT_00756854 + -1) {
    iVar2 = FUN_0043fa30(DAT_00756854 + -1);
    if (iVar2 == -1) {
      FUN_004dc330(1,0,400,&DAT_005f1c3c);
    }
    else {
      puVar3 = FUN_004a07d0(local_1c,(byte *)s_Racer__d_005f1c40);
      local_4._0_1_ = 1;
      iVar2 = FUN_00424760(&DAT_0062e208,(int)puVar3);
      FUN_00409410(local_2c,(void *)(iVar2 + 0x20),0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00402930(local_1c,'\x01');
      FUN_004dc330(1,0,400,(byte *)&PTR_DAT_005f1c4c);
    }
  }
  if (DAT_00756854 + 1 < DAT_0062d860 + 1) {
    iVar2 = FUN_0043fa30(DAT_00756854 + 1);
    if (iVar2 == -1) {
      FUN_004dc330(1,0,0x1a4,&DAT_005f1c50);
    }
    else {
      puVar3 = FUN_004a07d0(local_1c,(byte *)s_Racer__d_005f1c54);
      local_4._0_1_ = 2;
      iVar2 = FUN_00424760(&DAT_0062e208,(int)puVar3);
      FUN_00409410(local_2c,(void *)(iVar2 + 0x20),0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      if (local_18 != 0) {
        cVar1 = *(char *)(local_18 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00599079((char *)(local_18 + -1));
        }
        else {
          *(char *)(local_18 + -1) = cVar1 + -1;
        }
      }
      FUN_004dc330(1,0,0x1a4,(byte *)&PTR_DAT_005f1c60);
    }
  }
  if (local_28 != 0) {
    cVar1 = *(char *)(local_28 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_28 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079((LPVOID)(local_28 + -1));
  }
  ExceptionList = local_c;
  return;
}


