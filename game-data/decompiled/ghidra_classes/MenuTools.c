// ==== MenuTools$$OnEnable @ 180752240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuTools__OnEnable(MenuTools_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  System_Action_o *pCallback;
  undefined8 uVar5;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar6;
  float pDelaySeconds;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c43da == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3259c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43da = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1807526b7;
  if ((pFVar1->fields).CurLanguage == 1) {
    pUVar2 = (__this->fields).englishObj;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar2 = (__this->fields).chineseObj;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar2 = (__this->fields).TopC;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cc9b8 = pcVar4;
    }
    cVar3 = (*DAT_1826cc9b8)(pUVar2);
    if (cVar3 == '\0') {
      pUVar2 = (__this->fields).TopC;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
      UnityEngine_GameObject__SetActive(pUVar2,1,0);
    }
    pUVar2 = (__this->fields).TopE;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar2 = (__this->fields).ImageC;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cc9b8 = pcVar4;
    }
    cVar3 = (*DAT_1826cc9b8)(pUVar2);
    if (cVar3 == '\0') {
      pUVar2 = (__this->fields).ImageC;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
      UnityEngine_GameObject__SetActive(pUVar2,1,0);
    }
    pUVar2 = (__this->fields).ImageE;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1807526b7;
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pDelaySeconds = (__this->fields).delayTime;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar6 = Method_MenuTools_<OnEnable>b__7_0__;
  }
  else {
    pUVar2 = (__this->fields).chineseObj;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar2 = (__this->fields).englishObj;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar2 = (__this->fields).TopE;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cc9b8 = pcVar4;
    }
    cVar3 = (*DAT_1826cc9b8)(pUVar2);
    if (cVar3 == '\0') {
      pUVar2 = (__this->fields).TopE;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
      UnityEngine_GameObject__SetActive(pUVar2,1,0);
    }
    pUVar2 = (__this->fields).TopC;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar2 = (__this->fields).ImageE;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cc9b8 = pcVar4;
    }
    cVar3 = (*DAT_1826cc9b8)(pUVar2);
    if (cVar3 == '\0') {
      pUVar2 = (__this->fields).ImageE;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
      UnityEngine_GameObject__SetActive(pUVar2,1,0);
    }
    pUVar2 = (__this->fields).ImageC;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807526b7;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1807526b7;
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pDelaySeconds = (__this->fields).delayTime;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar6 = Method_MenuTools_<OnEnable>b__7_1__;
  }
  (pCallback->fields).super.super.method_ptr = *piVar6;
  (pCallback->fields).super.super.method = (intptr_t)piVar6;
  (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
  if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
    FrameWork_CoroutineManager__CallDelay(__this_00,pDelaySeconds,pCallback,(MethodInfo *)0x0);
    return;
  }
LAB_1807526b7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MenuTools$$<OnEnable>b__7_0 @ 1807527c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuTools__<OnEnable>b__7_0(MenuTools_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).chineseObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001807527fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


// ==== MenuTools$$<OnEnable>b__7_1 @ 180752820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuTools__<OnEnable>b__7_1(MenuTools_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).englishObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018075285d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


