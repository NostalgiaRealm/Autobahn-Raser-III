
/* ==== FUN_0041e7c0 @ 0041e7c0 ==== 
 * signature: undefined __stdcall FUN_0041e7c0(void)
 * body: 0041e7c0-0041e8bf;0041e8c3-0041ea09
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e8c0-0041e8c2
 */

void FUN_0041e7c0(void)

{
  char cVar1;
  undefined4 uVar2;
  void *this;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *this_00;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *local_38;
  undefined1 local_2c [4];
  int local_28;
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb1e2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)FUN_00406f00();
  FUN_00402930(local_2c,'\0');
  iVar6 = 0;
  local_4 = 0;
  if (0 < DAT_0062e0c0) {
    local_38 = &DAT_0062e0bc;
    puVar7 = &DAT_0062c6f8;
    do {
      iVar3 = *local_38;
      puVar7[-0x3e] = iVar3;
      iVar3 = FUN_00407080(this,iVar3);
      iVar3 = FUN_00406ec0(this,iVar3);
      FUN_00403190(puVar7 + -0x19,iVar3);
      puVar4 = FUN_004a07d0(local_1c,&DAT_005eaac8);
      local_4._0_1_ = 1;
      FUN_00409410(local_2c,puVar4,0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00402930(local_1c,'\x01');
      puVar4 = local_2c;
      this_00 = FUN_0040ec30();
      iVar3 = FUN_0040f740(this_00,(int)puVar4);
      if (iVar3 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____Agent_type___s__not_fou_005eaaf4);
      }
      puVar4 = FUN_0040ec30();
      if ((iVar3 < 0) || (iVar5 = (*(code *)**(undefined4 **)(puVar4 + 0x1c))(), iVar5 <= iVar3)) {
        iVar5 = 0;
      }
      else {
        iVar5 = 1;
      }
      FUN_004aa350(iVar5,(byte *)s__s__d____Invalid_agent_type_inde_005eae48);
      iVar3 = *(int *)(*(int *)(*(int *)(puVar4 + 0x20) + 4) + 0x10 + iVar3 * 0x14);
      puVar7[-9] = iVar3;
      puVar4 = FUN_0040ec30();
      if ((iVar3 < 0) || (iVar5 = (*(code *)**(undefined4 **)(puVar4 + 0x24))(), iVar5 <= iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
      FUN_004aa350(iVar3,(byte *)s__s__d____Invalid_object_index____005e5c24);
      uVar2 = DAT_00756808;
      puVar7[-4] = 0;
      puVar7[1] = uVar2;
      *puVar7 = 0;
      puVar7[0x40] = 1;
      puVar7[0x41] = 0;
      puVar7[0x4b] = 0;
      puVar7[0x4d] = 0x7f7fffff;
      puVar7[-3] = 0;
      puVar7[-2] = 0;
      *(undefined1 *)(puVar7 + -1) = 0;
      *(undefined1 *)((int)puVar7 + -3) = 0;
      puVar7[-0x2b] = uVar2;
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 0xa5;
      local_38 = local_38 + 1;
    } while (iVar6 < DAT_0062e0c0);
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


