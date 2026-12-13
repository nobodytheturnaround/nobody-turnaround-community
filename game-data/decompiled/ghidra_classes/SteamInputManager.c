// ==== SteamInputManager$$Awake @ 180470cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamInputManager__Awake(SteamInputManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong *plVar5;
  System_String_o *pSVar6;
  uint64_t uVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3408 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47208 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4720c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3408 = '\x01';
  }
  if (DAT_1826cdb68 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Application::get_dataPath()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Application::get_dataPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdb68 = pcVar3;
  }
  uVar4 = (*DAT_1826cdb68)();
  uVar4 = System_String__Concat(uVar4,(__this->fields).VDF_fileName,0);
  plVar5 = (longlong *)UnityEngine_Resources__Load(uVar4,0);
  if (plVar5 != (longlong *)0x0) {
    bVar1 = (UnityEngine_TextAsset_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar5 + 0x128) < bVar1) ||
       (*(UnityEngine_TextAsset_c **)(*(longlong *)(*plVar5 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        UnityEngine_TextAsset_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    plVar8 = (longlong *)0x0;
    if (bVar2) {
      plVar8 = plVar5;
    }
    if (plVar8 != (longlong *)0x0) {
      if (DAT_1826cb6d8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.TextAsset::get_text()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.TextAsset::get_text()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb6d8 = pcVar3;
      }
      pSVar6 = (System_String_o *)(*DAT_1826cb6d8)(plVar8);
      (__this->fields).VDF_word = pSVar6;
      uVar7 = Steamworks_SteamInput__GetActionSetHandle(pSVar6,0);
      (__this->fields).fightingSetHandle.fields.m_InputActionSetHandle = uVar7;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


