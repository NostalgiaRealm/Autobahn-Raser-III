
/* ==== FUN_1010_aad6 @ 1010:aad6 ==== 
 * signature: uint __cdecl16far FUN_1010_aad6(byte * param_1, undefined2 param_2, char * param_3)
 * body: 1010:aad6-1010:ac0a
 */

uint __cdecl16far FUN_1010_aad6(byte *param_1,undefined2 param_2,char *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint local_6;
  int local_4;
  
  local_6 = 0;
  lVar5 = 0;
  if ((*param_1 != 0x30) || (param_1[1] != 0x78)) {
    iVar4 = *param_3 + -0x30;
    if (0x34 < iVar4) {
      iVar4 = *param_3 + -0x35;
    }
    if (iVar4 % 2 == 1) {
      while( true ) {
        local_4 = (int)((ulong)lVar5 >> 0x10);
        local_6 = (uint)lVar5;
        if ((*(byte *)((char)*param_1 + 0x209) & 4) == 0) break;
        lVar5 = FUN_1000_0af6(local_6,local_4,10,0);
        lVar5 = lVar5 + ((char)*param_1 + -0x30);
        param_1 = param_1 + 1;
      }
    }
    else {
      local_6 = thunk_FUN_1000_0f88((byte *)CONCAT22(param_2,param_1));
    }
    return local_6;
  }
  pbVar2 = param_1 + 2;
  do {
    bVar1 = *pbVar2;
    if ((*(byte *)((char)bVar1 + 0x209) & 4) == 0) {
      if ((*(byte *)((char)bVar1 + 0x209) & 2) == 0) {
        iVar4 = (int)(char)*pbVar2;
      }
      else {
        iVar4 = (char)bVar1 + -0x20;
      }
      if (iVar4 < 0x41) {
        return local_6;
      }
      if ((*(byte *)((char)*pbVar2 + 0x209) & 2) == 0) {
        iVar4 = (int)(char)*pbVar2;
      }
      else {
        iVar4 = (char)*pbVar2 + -0x20;
      }
      if (0x46 < iVar4) {
        return local_6;
      }
    }
    if ((char)*pbVar2 < ':') {
      uVar3 = (int)(char)*pbVar2 - 0x30;
    }
    else {
      uVar3 = (int)(char)*pbVar2 - 0x37;
    }
    local_6 = FUN_1000_0bc8();
    local_6 = local_6 | uVar3;
    pbVar2 = pbVar2 + 1;
  } while( true );
}


