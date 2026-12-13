// ==== OnceShow$$OnEnable @ 180923a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnceShow__OnEnable(OnceShow_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  int iVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar4;
  
  pSVar1 = (__this->fields).Flag;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cf108 = pcVar3;
  }
  iVar2 = (*DAT_1826cf108)(pSVar1);
  if (iVar2 == 1) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
    Extension__SetVisable(obj,false,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_PlayerPrefs__SetInt((__this->fields).Flag,1);
  if (DAT_1826cefc8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::Save()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.PlayerPrefs::Save()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cefc8 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000180923ac3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cefc8)();
  return;
}


// ==== OnceShow$$.ctor @ 180923b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnceShow___ctor(OnceShow_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dfb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dfb = '\x01';
  }
  (__this->fields).Flag = STR_None_26de288;
  UnityEngine_Component___ctor(__this,0);
  return;
}


