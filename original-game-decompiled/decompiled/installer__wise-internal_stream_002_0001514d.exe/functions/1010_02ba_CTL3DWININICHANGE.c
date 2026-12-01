
/* ==== CTL3DWININICHANGE @ 1010:02ba ==== 
 * signature: undefined __cdecl16far CTL3DWININICHANGE(void)
 * body: 1010:02ba-1010:03ae
 */

void __cdecl16far CTL3DWININICHANGE(void)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_22 [10];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  local_10 = 0x288;
  local_e = 0x1010;
  local_14 = 0x29e;
  local_12 = 0x1010;
  local_c = 0x2ac;
  local_a = 0x1010;
  local_18 = 0x2b2;
  local_16 = 0x1010;
  if (DAT_1018_041b != '\0') {
    DAT_1018_041a = 0x1e;
    GETPROFILESTRING(unaff_CS,9,local_22,unaff_SS,0x29e,0x1010,0x288,0x1010,0x280);
    iVar1 = LSTRCMPI(0x1030,local_c,local_a,local_22);
    if (iVar1 == 0) {
      DAT_1018_041a = 0x1f;
    }
    GETPROFILESTRING(0x1030,9,local_22,unaff_SS,0x2a4,0x1010,0x292,0x1010,0x280);
    iVar1 = LSTRCMPI(0x1030,local_18,local_16,local_22);
    if (iVar1 == 0) {
      DAT_1018_041a = 0x1f;
    }
  }
  return;
}


