
/* ==== FUN_0052d750 @ 0052d750 ==== 
 * signature: undefined __fastcall FUN_0052d750(int param_1)
 * body: 0052d750-0052d7db
 */

void __fastcall FUN_0052d750(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5e5b;
  local_c = ExceptionList;
  iVar3 = 5;
  ExceptionList = &local_c;
  do {
    puVar1 = operator_new(0xc);
    local_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0052d7e0(puVar1);
    }
    *(undefined4 *)(iVar2 + 8) = 8;
    local_4 = 0xffffffff;
    FUN_00548490(*(void **)(param_1 + 4),iVar2,*(undefined4 *)(param_1 + 0x120),
                 *(undefined4 *)(param_1 + 0x124));
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  ExceptionList = local_c;
  return;
}


