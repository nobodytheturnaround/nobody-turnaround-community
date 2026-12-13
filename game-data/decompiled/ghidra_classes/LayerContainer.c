// ==== LayerContainer$$get_PocketColliderGuides @ 1808f27c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LayerContainer__get_PocketColliderGuides(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e3b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e3b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dab = '\x01';
  }
  uVar3 = STR_PocketColliderGuides_26fc440;
  if (DAT_1826ccac0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccac0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808f2851. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826ccac0)(uVar3);
  return iVar1;
}


// ==== LayerContainer$$get_OnlyPockets @ 1808f2870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LayerContainer__get_OnlyPockets(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = LayerContainer__get_PocketColliderGuides((MethodInfo *)0x0);
  return 1 << ((byte)iVar1 & 0x1f);
}


