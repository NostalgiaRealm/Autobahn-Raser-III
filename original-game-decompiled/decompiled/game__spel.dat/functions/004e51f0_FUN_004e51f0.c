
/* ==== FUN_004e51f0 @ 004e51f0 ==== 
 * signature: undefined4 __cdecl FUN_004e51f0(int * param_1, char * param_2)
 * body: 004e51f0-004e5234;004e5238-004e5353
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e5235-004e5237
 */

undefined4 __cdecl FUN_004e51f0(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  FUN_004dd500(param_1,-0x300,2);
  FUN_005a8215(param_2,0x300,1,param_1);
  if ((*(byte *)(param_1 + 3) & 0x20) == 0) {
    pcVar3 = param_2 + 2;
    iVar1 = 0;
    pcVar6 = param_2;
    pcVar5 = param_2;
    pcVar4 = param_2;
    do {
      *(char *)(DAT_0079b7a0 + iVar1 * 4) = pcVar3[-2];
      *(char *)(DAT_0079b7a0 + 1 + iVar1 * 4) = pcVar3[-1];
      *(char *)(DAT_0079b7a0 + 2 + iVar1 * 4) = *pcVar3;
      if (iVar1 == DAT_0060c57c) {
        pcVar3[-2] = DAT_0079bad4;
        *(char *)(DAT_0079b7a0 + iVar1 * 4) = DAT_0079bad4;
        pcVar3[-1] = DAT_0079bad8;
        *(char *)(DAT_0079b7a0 + 1 + iVar1 * 4) = DAT_0079bad8;
        *pcVar3 = DAT_0079badc;
        *(char *)(DAT_0079b7a0 + 2 + iVar1 * 4) = DAT_0079badc;
        pcVar4 = (char *)(uint)*(byte *)(DAT_0079b7a0 + iVar1 * 4);
        pcVar5 = (char *)(uint)*(byte *)(DAT_0079b7a0 + 1 + iVar1 * 4);
        pcVar6 = (char *)(uint)*(byte *)(DAT_0079b7a0 + 2 + iVar1 * 4);
      }
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar3 + 3;
    } while (iVar1 < 0x100);
    if (DAT_0060c580 != 0) {
      iVar2 = 0;
      iVar1 = DAT_0079b7a0;
      do {
        if ((((iVar2 != DAT_0060c57c) && (pcVar4 == (char *)(uint)*(byte *)(iVar1 + iVar2 * 4))) &&
            (pcVar5 == (char *)(uint)*(byte *)(iVar1 + 1 + iVar2 * 4))) &&
           (pcVar6 == (char *)(uint)*(byte *)(iVar1 + 2 + iVar2 * 4))) {
          *(char *)(iVar1 + iVar2 * 4) = DAT_0079bad4 + '\x01';
          *param_2 = DAT_0079bad4 + '\x01';
          iVar1 = DAT_0079b7a0;
        }
        iVar2 = iVar2 + 1;
        param_2 = param_2 + 3;
      } while (iVar2 < 0x100);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____error_reading_0060c584);
}


