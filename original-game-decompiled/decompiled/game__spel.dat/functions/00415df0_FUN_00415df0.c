
/* ==== FUN_00415df0 @ 00415df0 ==== 
 * signature: undefined4 __cdecl FUN_00415df0(int param_1)
 * body: 00415df0-00415f01
 */

undefined4 __cdecl FUN_00415df0(int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_68 [23];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bae2a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004a0bc0(local_68);
  local_4 = 0;
  iVar4 = param_1 * 0xf0;
  uVar2 = FUN_00407d70(*(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00),
                       *(int *)(iVar4 + 0x34 + DAT_00770c00));
  if (DAT_00756660 < (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f))) {
    cVar1 = FUN_004a4b40(*(int *)(iVar4 + 0x10 + DAT_00770c00));
    if (cVar1 == '\0') {
      *(undefined4 *)(iVar4 + 0x5c + DAT_00770c00) = 0;
      FUN_00524950(*(void **)(*(int *)(iVar4 + 0x10 + DAT_00770c00) + 8),0);
    }
  }
  else {
    pcVar3 = (char *)FUN_00414140(param_1);
    if (pcVar3 != (char *)0xffffffff) {
      FUN_00415d30(pcVar3);
      FUN_00415c70((int)pcVar3);
      if (((&DAT_0062c968)[(int)pcVar3 * 0xe] & 0x2000) != 0) {
        FUN_00412ef0(param_1);
      }
      FUN_00436900(param_1,1);
    }
  }
  local_4 = 0xffffffff;
  FUN_004a0c40(local_68);
  ExceptionList = local_c;
  return 1;
}


