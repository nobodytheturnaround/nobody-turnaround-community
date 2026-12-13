// ==== ClimbOverTheIronGatePanel.<>c__DisplayClass7_0.<<ShowPanel>b__0>d$$MoveNext -> FUN_1806c06f0 @ 1806c06f0

void FUN_1806c06f0(undefined4 *param_1)

{
  float pDelaySeconds;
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
  undefined8 uVar10;
  void *pvVar11;
  Il2CppClass *pIVar12;
  
  if (DAT_1826c4132 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4132 = '\x01';
  }
  pIVar1 = *(Il2CppObject **)(param_1 + 10);
  if (pIVar1 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar1[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = DG_Tweening_DOTweenModuleUI__DOFade(((pIVar1[1].klass)->_1).castClass,0,DAT_182365db4);
  if (((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) && (*(char *)(lVar8 + 0x100) == '\0')) {
    *(undefined1 *)(lVar8 + 0x9c) = 1;
  }
  if (pIVar1[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar12 = ((pIVar1[1].klass)->_1).declaringType;
  if (pIVar12 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826ccce0 = pcVar9;
  }
  (*DAT_1826ccce0)(pIVar12);
  if (pIVar1[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar12 = ((pIVar1[1].klass)->_1).parent;
  if (pIVar12 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_fillAmount(pIVar12,0);
  if (pIVar1[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                    (((pIVar1[1].klass)->_1).parent,DAT_182365f50,*(undefined4 *)&pIVar1[1].monitor)
  ;
  if (lVar8 != 0) {
    if (*(char *)(lVar8 + 0xe8) == '\0') {
      if (lVar8 == 0) goto LAB_1806c0896;
    }
    else {
      *(undefined4 *)(lVar8 + 0xb4) = 1;
      *(undefined8 *)(lVar8 + 0xb8) = 0;
    }
    if ((*(char *)(lVar8 + 0xe8) != '\0') && (*(char *)(lVar8 + 0x100) == '\0')) {
      *(undefined1 *)(lVar8 + 0x9c) = 1;
    }
  }
LAB_1806c0896:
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
  pIVar12 = pIVar1[1].klass;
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
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar9;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar4);
  uVar10 = System_String__Concat(STR_Climb_over_the_iron_gate__26de710,pIVar1[2].klass,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Transform__Find(lVar8,uVar10,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  pvVar11 = (void *)(*DAT_1826cda70)(lVar8);
  if (pIVar12 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pIVar12->_1).generic_class = pvVar11;
  if (pIVar1[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pvVar11 = ((pIVar1[1].klass)->_1).generic_class;
  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826ccce0 = pcVar9;
  }
  (*DAT_1826ccce0)(pvVar11,1);
  if (pIVar1[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pvVar11 = ((pIVar1[1].klass)->_1).generic_class;
  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar9;
  }
  lVar8 = (*DAT_1826cbf40)(pvVar11);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cac48 = pcVar9;
  }
  lVar8 = (*DAT_1826cac48)(lVar8,0);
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
  __this_00 = (pFVar2->fields).m_CoroutineManager;
  pDelaySeconds = *(float *)&pIVar1[1].monitor;
  pIVar12 = pIVar1[4].klass;
  if (pIVar12 == (Il2CppClass *)0x0) {
    pIVar12 = (Il2CppClass *)FUN_18011e230(System_Action_TypeInfo);
    piVar7 = Method_ClimbOverTheIronGatePanel_<>c__DisplayClass7_0_<ShowPanel>b__1__;
    (((System_Action_Fields *)((longlong)&pIVar12->_1 + 0x10))->super).super.method_ptr =
         *Method_ClimbOverTheIronGatePanel_<>c__DisplayClass7_0_<ShowPanel>b__1__;
    *(intptr_t **)((longlong)&pIVar12->_1 + 0x28) = piVar7;
    *(Il2CppObject **)((longlong)&pIVar12->_1 + 0x20) = pIVar1;
    pIVar1[4].klass = pIVar12;
  }
  if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_CoroutineManager__CallDelay
            (__this_00,pDelaySeconds,(System_Action_o *)pIVar12,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


