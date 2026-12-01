
/* ==== FUN_1010_9874 @ 1010:9874 ==== 
 * signature: undefined __cdecl16far FUN_1010_9874(int param_1, byte * param_2, undefined2 param_3, uint * param_4)
 * body: 1010:9874-1010:99a0
 */

void __cdecl16far FUN_1010_9874(int param_1,byte *param_2,undefined2 param_3,uint *param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 unaff_CS;
  char local_7;
  
  iVar3 = LSTRLEN(unaff_CS,param_2);
  uVar4 = (int)(iVar3 + 1U) >> 0xf;
  *param_4 = iVar3 + 1U;
  ((uint *)param_4)[1] = uVar4;
  if (param_1 == 3) {
    iVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(param_3,param_2));
    *(int *)param_2 = iVar3;
    *(uint *)(param_2 + 2) = uVar4;
    *param_4 = 4;
    ((uint *)param_4)[1] = 0;
  }
  else if (param_1 == 2) {
    for (; *param_2 != 0; param_2 = param_2 + 1) {
      if (*param_2 == 0x7f) {
        *param_2 = 0;
      }
    }
    param_2[1] = 0;
  }
  else if (param_1 == 4) {
    bVar1 = false;
    local_7 = '\0';
    ((uint *)param_4)[1] = 0;
    *param_4 = 0;
    pbVar5 = param_2;
    for (; *param_2 != 0; param_2 = param_2 + 1) {
      if ((*(byte *)((char)*param_2 + 0x209) & 2) != 0) {
        *param_2 = *param_2 - 0x20;
      }
      bVar2 = *param_2;
      if (((*(byte *)((char)bVar2 + 0x209) & 4) != 0) ||
         (('@' < (char)bVar2 && ((char)bVar2 < 'G')))) {
        if (bVar1) {
          if ((char)*param_2 < ':') {
            bVar2 = *param_2 - 0x30;
          }
          else {
            bVar2 = *param_2 - 0x37;
          }
          *pbVar5 = bVar2 | local_7 << 4;
          uVar4 = *param_4;
          *param_4 = *param_4 + 1;
          ((uint *)param_4)[1] = ((uint *)param_4)[1] + (uint)(0xfffe < uVar4);
          bVar1 = false;
          pbVar5 = pbVar5 + 1;
        }
        else {
          if ((char)*param_2 < ':') {
            local_7 = *param_2 - 0x30;
          }
          else {
            local_7 = *param_2 - 0x37;
          }
          bVar1 = true;
        }
      }
    }
  }
  return;
}


