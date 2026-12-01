
/* ==== FUN_0042ed60 @ 0042ed60 ==== 
 * signature: undefined __thiscall FUN_0042ed60(void * this, LPCSTR param_1)
 * body: 0042ed60-0042ee84
 */

void __thiscall FUN_0042ed60(void *this,LPCSTR param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int local_124;
  undefined4 local_120 [4];
  CHAR local_110 [16];
  byte local_100 [128];
  char local_80 [128];
  
  read_ini_string_setting(param_1,s_Cylinders_005ed660,(LPSTR)local_100,0x7f);
  iVar5 = -1;
  pbVar6 = local_100;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  if (iVar5 != -2) {
    iVar5 = get_ini_arguments_online(local_100,(uint *)0x0);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        FUN_004d92d0(iVar7,local_80,0x7f);
        local_124 = FUN_004a1790(&DAT_0075690c,local_80);
        iVar2 = FUN_004a1630(&DAT_0075690c,local_124);
        pcVar3 = *(char **)(iVar2 + 0x1c);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = &DAT_005c9368;
        }
        uVar4 = FUN_004dfbd0(pcVar3,0);
        *(uint *)(iVar2 + 0x38) = uVar4;
        FUN_0042f640(*(void **)((int)this + 0x4c),
                     *(undefined4 **)((int)*(void **)((int)this + 0x4c) + 8),1,&local_124);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
      if ((0 < iVar5) && (iVar5 = 0, 0 < *(int *)this)) {
        do {
          wsprintfA(local_110,&DAT_005ed670,&PTR_DAT_005ed66c,iVar5);
          FUN_0042e9a0(param_1,local_110,local_120);
          FUN_0042fa50(*(void **)((int)this + 0x54),
                       *(undefined4 **)((int)*(void **)((int)this + 0x54) + 8),1,local_120);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)this);
      }
    }
  }
  return;
}


