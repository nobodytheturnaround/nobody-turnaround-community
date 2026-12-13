// ==== MemoryCheck.TkByte4$$Shuffle @ 18001d3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_TkByte4__Shuffle(MemoryCheck_TkByte4_o __this,MethodInfo *method)

{
  undefined1 uVar1;
  undefined4 in_register_0000000c;
  
  uVar1 = *(undefined1 *)(CONCAT44(in_register_0000000c,__this.fields) + 0x11);
  *(undefined1 *)(CONCAT44(in_register_0000000c,__this.fields) + 0x11) =
       *(undefined1 *)(CONCAT44(in_register_0000000c,__this.fields) + 0x12);
  *(undefined1 *)(CONCAT44(in_register_0000000c,__this.fields) + 0x12) = uVar1;
  return;
}


// ==== MemoryCheck.TkByte4$$UnShuffle @ 18001d3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_TkByte4__UnShuffle(MemoryCheck_TkByte4_o __this,MethodInfo *method)

{
  undefined1 uVar1;
  undefined4 in_register_0000000c;
  
  uVar1 = *(undefined1 *)(CONCAT44(in_register_0000000c,__this.fields) + 0x12);
  *(undefined1 *)(CONCAT44(in_register_0000000c,__this.fields) + 0x12) =
       *(undefined1 *)(CONCAT44(in_register_0000000c,__this.fields) + 0x11);
  *(undefined1 *)(CONCAT44(in_register_0000000c,__this.fields) + 0x11) = uVar1;
  return;
}


