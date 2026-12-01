
/* ==== FUN_004f9efc @ 004f9efc ==== 
 * signature: undefined FUN_004f9efc(void)
 * body: 004f9efc-004f9f1e
 */

void FUN_004f9efc(uint *param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  ushort *puVar1;
  code *pcVar2;
  char cVar3;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  
  *param_1 = *param_1 | (uint)param_1;
  *(undefined1 *)(unaff_EDI + 0x2c4004f) = *(undefined1 *)(unaff_EDI + 0x2c4004f);
  cVar3 = (char)param_1;
  *(char *)param_1 = (char)*param_1 + cVar3;
  DAT_4f6e7462 = DAT_4f6e7462 + cVar3;
  *(char *)param_1 = (char)*param_1 + cVar3;
  *(char *)param_1 = (char)*param_1 + cVar3;
  *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) | (uint)&stack0x00000000;
  out(*unaff_ESI,(short)param_2);
  out(*param_4,(short)param_8);
  puVar1 = (ushort *)(param_5 + 0x6c);
  *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
  pcVar2 = (code *)swi(3);
  (*pcVar2)(param_10,param_8,param_9);
  return;
}


