
/* ==== FUN_1008_b2ea @ 1008:b2ea ==== 
 * signature: undefined __cdecl16far FUN_1008_b2ea(byte * param_1, int param_2)
 * body: 1008:b2ea-1008:b516
 */

void __cdecl16far FUN_1008_b2ea(byte *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  byte *pbVar8;
  byte local_10c [258];
  int local_a;
  byte *local_8;
  
  local_a = param_2;
  for (pbVar4 = param_1; *pbVar4 == 0x20; pbVar4 = pbVar4 + 1) {
  }
  FUN_1010_9aa8((char *)pbVar4,param_2,(char *)0xb740,0x1010);
  LSTRCPY(0x1010,pbVar4,param_2,local_10c);
  LSTRCPY();
  if (DAT_1018_048c == 0) {
    local_a = param_2;
    pbVar4 = param_1;
    while (*pbVar4 != 0) {
      if (*pbVar4 == 0x20) {
        *pbVar4 = 0x5f;
      }
      pbVar8 = (byte *)ANSINEXT(0x1098,pbVar4);
      pbVar4 = (byte *)pbVar8;
      local_a = (int)((ulong)pbVar8 >> 0x10);
    }
  }
  uVar2 = FUN_1000_03b0((byte *)CONCAT22(param_2,param_1),(byte *)FUN_1010_b708,2);
  if (uVar2 == 0) {
    return;
  }
  bVar1 = false;
  local_a = param_2;
  pbVar4 = param_1;
  uVar7 = 0x1000;
  while (((*pbVar4 != 0 && (*pbVar4 != 0x3a)) && (*pbVar4 != 0x5c))) {
    pbVar8 = (byte *)ANSINEXT(uVar7,pbVar4);
    pbVar4 = (byte *)pbVar8;
    uVar7 = 0x1098;
    local_a = (int)((ulong)pbVar8 >> 0x10);
  }
  if (*pbVar4 != 0) {
    if (*pbVar4 == 0x3a) {
      pbVar4 = pbVar4 + 1;
      bVar1 = true;
      goto LAB_1008_b3ed;
    }
    if ((pbVar4 == param_1) && (local_a == param_2)) goto LAB_1008_b3ed;
  }
  local_a = param_2;
  pbVar4 = param_1;
LAB_1008_b3ed:
  if (*pbVar4 != 0x5c) {
    LSTRCPY(uVar7,pbVar4,local_a,local_10c);
    LSTRCPY(0x1098,0xb33c,0x1010,pbVar4);
    uVar7 = 0x1098;
    LSTRCPY(0x1098,local_10c,unaff_SS,pbVar4 + 1);
  }
  if (!bVar1) {
    LSTRCPY(uVar7,param_1,param_2,local_10c);
    pbVar8 = (byte *)CONCAT22(unaff_SS,local_10c);
    iVar3 = FUN_1000_06f0();
    uVar7 = 0x1098;
    _WSPRINTF(0x1000,param_1,param_2,0xb744,0x1010,iVar3 + 0x40,pbVar8);
  }
  iVar3 = LSTRLEN(uVar7,param_1);
  if (iVar3 < 4) {
    param_1[2] = 0;
  }
  else if (DAT_1018_048c == 0) {
    iVar3 = 0;
    bVar1 = false;
    local_a = param_2;
    local_8 = local_10c;
    pbVar6 = local_8;
    for (pbVar4 = param_1; *pbVar4 != 0; pbVar4 = pbVar4 + 1) {
      if ((((iVar3 < 3) || ((iVar3 < 8 && (!bVar1)))) || (*pbVar4 == 0x5c)) ||
         (pbVar5 = pbVar6, *pbVar4 == 0x2e)) {
        pbVar5 = pbVar6 + 1;
        *pbVar6 = *pbVar4;
        iVar3 = iVar3 + 1;
      }
      if (*pbVar4 == 0x5c) {
        iVar3 = 0;
        bVar1 = false;
      }
      if (*pbVar4 == 0x2e) {
        bVar1 = true;
        iVar3 = 0;
      }
      pbVar6 = pbVar5;
    }
    *pbVar6 = 0;
    LSTRCPY(0x1098,local_10c,unaff_SS,param_1);
  }
  return;
}


