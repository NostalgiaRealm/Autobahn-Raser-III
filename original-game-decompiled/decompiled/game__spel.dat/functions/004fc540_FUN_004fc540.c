
/* ==== FUN_004fc540 @ 004fc540 ==== 
 * signature: undefined1 * __cdecl FUN_004fc540(undefined1 * param_1, char * param_2)
 * body: 004fc540-004fc647
 */

undefined1 * __cdecl FUN_004fc540(undefined1 *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_a5;
  char local_a4 [12];
  undefined4 local_98;
  undefined1 local_94 [84];
  undefined **local_40;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c1b25;
  local_c = ExceptionList;
  local_a4[1] = '\0';
  local_a4[2] = '\0';
  local_a4[3] = '\0';
  local_a4[4] = '\0';
  local_a4[5] = '\0';
  local_a4[6] = '\0';
  local_a4[7] = '\0';
  local_a4[8] = '\0';
  local_a4[9] = 0;
  local_98 = 0;
  local_a4[0] = DAT_0076d444;
  ExceptionList = &local_c;
  FUN_0059d595();
  local_4 = 1;
  FUN_004f8d50(local_94,param_2);
  *param_1 = local_a5;
  uVar3 = 0xffffffff;
  pcVar5 = local_a4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar2 = FUN_00402a40(param_1,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = local_a4;
    pcVar6 = *(char **)(param_1 + 4);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    *(uint *)(param_1 + 8) = uVar3;
    *(undefined1 *)(*(int *)(param_1 + 4) + uVar3) = 0;
  }
  local_98 = 1;
  local_4 = local_4 & 0xffffff00;
  FUN_0059d69b();
  local_40 = &PTR_FUN_005cc504;
  FUN_0059a839();
  ExceptionList = local_c;
  return param_1;
}


