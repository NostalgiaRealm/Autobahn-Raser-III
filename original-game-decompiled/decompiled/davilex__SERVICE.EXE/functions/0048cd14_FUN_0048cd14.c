
/* ==== FUN_0048cd14 @ 0048cd14 ==== 
 * signature: undefined FUN_0048cd14(void)
 * body: 0048cd14-0048cde1
 */

void FUN_0048cd14(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *in_FS_OFFSET;
  int iStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  short sStack_e;
  int *piStack_c;
  int *piStack_8;
  
  puStack_24 = &stack0xfffffffc;
  iStack_18 = 0;
  uStack_1c = 0;
  iStack_20 = 0;
  puStack_28 = &UNK_0048cde2;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  piStack_c = param_2;
  piStack_8 = param_1;
  cVar1 = FUN_0048be30(param_1,&iStack_14);
  do {
    if (cVar1 == '\0') {
      (**(code **)(*piStack_c + 8))
                (piStack_c,&uStack_1c,*piStack_c,"TAppObj.FindPropNr: Can\'t find ");
      (**(code **)(*piStack_8 + 8))(piStack_8,&iStack_20,*piStack_8,&UNK_0048ce24,uStack_1c);
      iStack_2c = iStack_20;
      FUN_0040416c(&iStack_18,4);
      FUN_0046f708(iStack_18);
      sStack_e = -1;
LAB_0048cdc7:
      *in_FS_OFFSET = iStack_2c;
      puStack_24 = &UNK_0048cde9;
      puStack_28 = (undefined *)0x48cde1;
      FUN_00403e54(&iStack_20,3);
      return;
    }
    piVar2 = (int *)FUN_0048c7f4(piStack_8,iStack_14);
    if (piVar2 == piStack_c) {
      uVar3 = iStack_14 + 0x8000;
      if (0xffff < uVar3) {
        uVar3 = thunk_FUN_00402890(uVar3);
      }
      sStack_e = (short)uVar3 + -0x8000;
      goto LAB_0048cdc7;
    }
    cVar1 = FUN_0048be70(piStack_8,&iStack_14);
  } while( true );
}


