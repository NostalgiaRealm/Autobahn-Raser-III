
/* ==== FUN_0040caff @ 0040caff ==== 
 * signature: uint __cdecl FUN_0040caff(uint param_1)
 * body: 0040caff-0040cb79
 */

uint __cdecl FUN_0040caff(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined2 local_8;
  
  uVar4 = param_1;
  if (param_1 < 0x100) {
    if ((*(byte *)((int)&DAT_00413cc0 + param_1 + 1) & 0x20) == 0x20) {
      uVar4 = (uint)(byte)(&DAT_00413bc0)[param_1];
    }
  }
  else {
    uVar5 = (undefined1)param_1;
    uVar2 = param_1 >> 8;
    uVar1 = param_1 >> 8;
    param_1 = CONCAT13(uVar5,CONCAT12((char)uVar1,(undefined2)param_1));
    if (((*(byte *)((int)&DAT_00413cc0 + (uVar2 & 0xff) + 1) & 4) != 0) &&
       (iVar3 = FUN_0040cd72(DAT_00413dc4,0x200,(char *)((int)&param_1 + 2),2,&local_8,2,
                             DAT_00413ba0,1), iVar3 != 0)) {
      uVar4 = (uint)CONCAT11((undefined1)local_8,local_8._1_1_);
    }
  }
  return uVar4;
}


