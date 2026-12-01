
/* ==== FUN_0048db08 @ 0048db08 ==== 
 * signature: undefined __register FUN_0048db08(int * param_1, int * param_2)
 * body: 0048db08-0048dc71;0048dd9b-0048ddc0
 */

void FUN_0048db08(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_240;
  code *pcStack_23c;
  undefined1 *puStack_238;
  undefined4 uStack_234;
  code *pcStack_230;
  code *pcStack_22c;
  int local_21c;
  byte local_218 [256];
  byte local_118 [256];
  int local_18 [2];
  undefined1 local_d;
  int *local_c;
  int *local_8;
  
  pcStack_22c = (code *)&stack0xfffffffc;
  local_18[0] = 0;
  local_21c = 0;
  local_18[1] = 0;
  pcStack_230 = thunk_FUN_004038d4;
  uStack_234 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_234;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == (int *)0x0) {
    puStack_238 = (undefined1 *)0x48db4c;
    FUN_00403168(*param_1,local_118);
    puStack_238 = (undefined1 *)0x48db5c;
    FUN_00402d08(local_118,(byte *)"\t.Assign: ");
    puStack_238 = (undefined1 *)0x48db6c;
    FUN_00402d08(local_118,&DAT_0048dde0);
    puStack_238 = (undefined1 *)0x48db7a;
    FUN_00404050(local_18,local_118);
    puStack_238 = (undefined1 *)0x48db8c;
    FUN_00403e14(local_18[0]);
    pcVar1 = pcStack_22c;
  }
  pcStack_22c = pcVar1;
  puStack_238 = (undefined1 *)0x48db94;
  iVar3 = FUN_00403164(local_8);
  puStack_238 = (undefined1 *)0x48db9e;
  uVar4 = FUN_00403398(local_c,iVar3);
  if ((char)uVar4 == '\0') {
    puStack_238 = (undefined1 *)0x48dbb2;
    FUN_00403168(*local_8,local_118);
    puStack_238 = (undefined1 *)0x48dbc2;
    FUN_00402d08(local_118,(byte *)"\t.Assign: ");
    puStack_238 = (undefined1 *)0x48dbd2;
    FUN_00403168(*local_c,local_218);
    puStack_238 = (undefined1 *)0x48dbe3;
    FUN_00402d08(local_118,local_218);
    puStack_238 = (undefined1 *)0x48dbf3;
    FUN_00402d08(local_118,&DAT_0048de14);
    puStack_238 = (undefined1 *)0x48dc01;
    FUN_00404050(local_18,local_118);
    puStack_238 = (undefined1 *)0x48dc13;
    FUN_00403e14(local_18[0]);
  }
  local_d = 0;
  pcStack_23c = thunk_FUN_004036cc;
  uStack_240 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_240;
  puStack_238 = &stack0xfffffffc;
  cVar2 = (**(code **)(*local_c + 0x4c))();
  if (cVar2 == '\0') {
    local_d = (**(code **)(*local_8 + 0x68))();
  }
  else {
    cVar2 = (**(code **)(*local_c + 0x50))();
    if (cVar2 == '\0') {
      local_d = (**(code **)(*local_8 + 0x1c))(local_8,local_c);
    }
    else {
      local_d = (**(code **)(*local_8 + 0x60))();
    }
  }
  *in_FS_OFFSET = uStack_240;
  *in_FS_OFFSET = uStack_234;
  pcStack_22c = FUN_0048ddc8;
  pcStack_230 = (code *)0x48ddb3;
  FUN_00403e30(&local_21c);
  pcStack_230 = (code *)0x48ddc0;
  FUN_00403e54(local_18,2);
  return;
}


