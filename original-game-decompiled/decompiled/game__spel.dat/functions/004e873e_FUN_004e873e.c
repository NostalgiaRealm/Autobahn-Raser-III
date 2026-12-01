
/* ==== FUN_004e873e @ 004e873e ==== 
 * signature: int __fastcall FUN_004e873e(undefined1 param_1, char param_2)
 * body: 004e873e-004e873f
 */

int __fastcall FUN_004e873e(undefined1 param_1,char param_2)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  undefined1 *unaff_ESI;
  
  LOCK();
  *unaff_ESI = param_1;
  UNLOCK();
  unaff_ESI[in_EAX * 4 + -0x7b99ffb3] = unaff_ESI[in_EAX * 4 + -0x7b99ffb3] + (char)in_EAX;
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2 + -1;
  if (DAT_0079bb84 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_s__d____error_attempting_to_find_0060cc04);
  }
  iVar1 = 0;
  if (0 < DAT_0079bb34) {
    piVar2 = (int *)(DAT_0079bb30 + 4);
    do {
      if (*piVar2 == 3) {
        return iVar1 + 0x41;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar1 < DAT_0079bb34);
  }
  return -1;
}


