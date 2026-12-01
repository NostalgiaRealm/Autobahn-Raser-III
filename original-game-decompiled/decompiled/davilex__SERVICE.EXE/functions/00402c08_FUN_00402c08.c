
/* ==== FUN_00402c08 @ 00402c08 ==== 
 * signature: int __register FUN_00402c08(byte * param_1, byte * param_2)
 * body: 00402c08-00402c45
 */

int FUN_00402c08(byte *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar3 = *param_1 - 1;
  if (-1 < iVar3) {
    iVar1 = (uint)*param_2 - iVar3;
    bVar7 = iVar1 == 0;
    pbVar5 = param_2 + 1;
    if (!bVar7 && iVar3 <= (int)(uint)*param_2) {
LAB_00402c24:
      do {
        if (iVar1 != 0) {
          iVar1 = iVar1 + -1;
          pbVar4 = pbVar5 + 1;
          bVar7 = param_1[1] == *pbVar5;
          pbVar5 = pbVar4;
          if (!bVar7) goto LAB_00402c24;
        }
        iVar2 = iVar3;
        pbVar4 = param_1 + 2;
        pbVar6 = pbVar5;
        if (!bVar7) {
          return 0;
        }
        do {
          if (iVar2 == 0) break;
          bVar7 = *pbVar4 == *pbVar6;
          iVar2 = iVar2 + -1;
          pbVar4 = pbVar4 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          return (int)pbVar5 - (int)(param_2 + 1);
        }
      } while( true );
    }
  }
  return 0;
}


