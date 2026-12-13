// ==== TouchTheDogePanel.<<ShowPanel>b__7_0>d$$MoveNext -> FUN_180420bd0 @ 180420bd0

void FUN_180420bd0(undefined4 *param_1)

{
  Il2CppObject *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *__this;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_CameraManager_o *pFVar5;
  FMColor_o *pFVar6;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar7;
  longlong lVar8;
  code *pcVar9;
  Il2CppClass *pIVar10;
  System_Action_o *pCallback;
  undefined8 uVar11;
  
  if (DAT_1826c30e9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e9 = '\x01';
  }
  pIVar1 = *(Il2CppObject **)(param_1 + 10);
  if (pIVar1 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = DG_Tweening_DOTweenModuleUI__DOFade(pIVar1[4].monitor,0,DAT_182365db4);
  if (((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) && (*(char *)(lVar8 + 0x100) == '\0')) {
    *(undefined1 *)(lVar8 + 0x9c) = 1;
  }
  pIVar10 = pIVar1[5].klass;
  if (pIVar10 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ccce0 = pcVar9;
  }
  (*DAT_1826ccce0)(pIVar10);
  if (pIVar1[5].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_fillAmount(pIVar1[5].monitor,0);
  lVar8 = DG_Tweening_DOTweenModuleUI__DOFillAmount(pIVar1[5].monitor,DAT_182365f50,DAT_182366580);
  if (lVar8 != 0) {
    if (*(char *)(lVar8 + 0xe8) == '\0') {
      if (lVar8 == 0) goto LAB_180420d4b;
    }
    else {
      *(undefined4 *)(lVar8 + 0xb4) = 1;
      *(undefined8 *)(lVar8 + 0xb8) = 0;
    }
    if ((*(char *)(lVar8 + 0xe8) != '\0') && (*(char *)(lVar8 + 0x100) == '\0')) {
      *(undefined1 *)(lVar8 + 0x9c) = 1;
    }
  }
LAB_180420d4b:
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar2->fields).m_PlayerManager;
  if (__this == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(__this,false,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_SceneManager;
  if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar4 = (pFVar3->fields).currentScene;
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar9;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar4);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Touch_the_dog_Touch_the_dog02_2732bb0,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  pIVar10 = (Il2CppClass *)(*DAT_1826cda70)(lVar8);
  pIVar1[6].klass = pIVar10;
  if (pIVar10 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ccce0 = pcVar9;
  }
  (*DAT_1826ccce0)(pIVar10,1);
  pIVar10 = pIVar1[6].klass;
  if (pIVar10 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar9;
  }
  lVar8 = (*DAT_1826cbf40)(pIVar10);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Touch_the_dog_Camera_2732da8,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_Component_GetComponent<FMColor>__);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar2->fields).m_CameraManager;
  if (pFVar5 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).FM;
  if (pFVar6 == (FMColor_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(int32_t *)(lVar8 + 0x3c) = (pFVar6->fields).LutMode;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_SceneManager;
  if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar4 = (pFVar3->fields).currentScene;
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar9;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar4);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Touch_the_dog_Dog_idle01_27331e0,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  lVar8 = (*DAT_1826cda70)(lVar8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ccce0 = pcVar9;
  }
  (*DAT_1826ccce0)(lVar8,0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar2->fields).m_CoroutineManager;
  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
  piVar7 = Method_TouchTheDogePanel_<ShowPanel>b__7_1__;
  (pCallback->fields).super.super.method_ptr = *Method_TouchTheDogePanel_<ShowPanel>b__7_1__;
  (pCallback->fields).super.super.method = (intptr_t)piVar7;
  (pCallback->fields).super.super.m_target = pIVar1;
  if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182366580,pCallback,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


