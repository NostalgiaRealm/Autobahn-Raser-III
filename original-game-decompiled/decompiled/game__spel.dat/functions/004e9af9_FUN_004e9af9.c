
/* ==== FUN_004e9af9 @ 004e9af9 ==== 
 * signature: undefined4 __fastcall FUN_004e9af9(char * param_1, int * param_2, int param_3, undefined4 param_4)
 * body: 004e9af9-004e9afb
 */

undefined4 __fastcall FUN_004e9af9(char *param_1,int *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  short in_AX;
  byte *pbVar2;
  byte bVar3;
  char unaff_BL;
  int unaff_EBP;
  int unaff_EDI;
  
  cVar1 = (char)in_AX;
  out(0x97,cVar1);
  *(char *)param_2 = (char)*param_2 + (char)param_2;
  *param_1 = *param_1 + cVar1;
  bVar3 = (byte)param_1;
  *(char *)(int)in_AX = *(char *)(int)in_AX + bVar3;
  cVar1 = cVar1 + (char)((uint)param_2 >> 8);
  *param_1 = *param_1 + unaff_BL;
  pbVar2 = (byte *)(int)(short)CONCAT31((int3)(char)((ushort)in_AX >> 8),cVar1);
  *(char *)(unaff_EDI + -0x68) = *(char *)(unaff_EDI + -0x68) + cVar1;
  *(char *)(unaff_EBP + 0x4e99) = *(char *)(unaff_EBP + 0x4e99) + (char)param_2;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *param_2 = (int)(pbVar2 + *param_2);
  if ((-1 < param_3) && (param_3 < 0x1b)) {
    (&DAT_0079bbb8)[param_3] = param_4;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____set_message_funtion__t_0060d28c);
}


