// ==== DialogShowTexture.<ShowPanel>d__8$$MoveNext -> FUN_181d71180 @ 181d71180

void FUN_181d71180(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  DialogShowTexture_o *__this;
  System_Type_o *pSVar2;
  UnityEngine_Sprite_o *pUVar3;
  CCancellationToken_o *__this_00;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  Il2CppObject *pIVar6;
  FrameWork_GameManager_o *pFVar7;
  ResTools_o *__this_01;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  undefined8 *puVar9;
  intptr_t *piVar10;
  char cVar11;
  UnityEngine_GameObject_o *pUVar12;
  LanguageTools_o *__this_02;
  System_String_o *pSVar13;
  TypingEffect_o *__this_03;
  code *pcVar14;
  longlong lVar15;
  DG_Tweening_TweenCallback_o *pDVar16;
  UnityEngine_UI_Image_o *pUVar17;
  System_Action_Sprite__o *action;
  undefined8 uVar18;
  Il2CppObject *pIVar19;
  MethodInfo *pMVar20;
  System_Runtime_Serialization_SerializationEntry_o *pSVar21;
  float fVar22;
  undefined4 uVar23;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826d59f0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50508 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f0 = '\x01';
  }
  __this = *(DialogShowTexture_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pSVar21 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x14);
    if (pSVar21 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar21 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (pSVar21->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar21);
      }
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
LAB_181d714b1:
    if (pSVar21 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar20 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar21->fields).m_name);
    if (pSVar21[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar19 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar21,pMVar20);
      uVar18 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar19,0);
      FUN_1800021e0(uVar18);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar18,0);
    }
    if (__this == (DialogShowTexture_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar5 = (__this->fields).btn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(pUVar5);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826ccce0 = pcVar14;
    }
    (*DAT_1826ccce0)(lVar15,1);
    goto LAB_181d71aa3;
  }
  if (*param_1 == 1) {
    pSVar21 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x14);
    if (pSVar21 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar21 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (pSVar21->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar21);
      }
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
  }
  else {
    pIVar19 = (Il2CppObject *)FUN_18011e230(DialogShowTexture_<>c__DisplayClass8_0_TypeInfo);
    if (pIVar19 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar19[1].klass = *(Il2CppClass **)(param_1 + 10);
    pIVar19[1].monitor = *(void **)(param_1 + 0xc);
    pIVar19[2].klass = *(Il2CppClass **)(param_1 + 0xe);
    if (__this == (DialogShowTexture_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    DialogShowTexture__OnWillShowPanel(__this,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    pUVar12 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
    Extension__SetVisable(pUVar12,true,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetDialogLanguage(__this_02,pIVar19[1].monitor,(MethodInfo *)0x0);
    pIVar19[1].monitor = pSVar13;
    pUVar17 = (__this->fields).showim;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Inequality(pUVar17,0);
    if (cVar11 != '\0') {
      pUVar17 = (__this->fields).showim;
      if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar3 = (pUVar17->fields).m_Sprite;
      if (pUVar3 == (UnityEngine_Sprite_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar15 = UnityEngine_Object__get_name(pUVar3,0);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar11 = System_String__Equals(lVar15,*(undefined8 *)(param_1 + 0x10));
      if (cVar11 != '\0') {
        if ((__this->fields).tx == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar15 = UnityEngine_Component__GetComponent<Renderer>();
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = *(CCancellationToken_o **)(lVar15 + 0x30);
        if ((__this_00 != (CCancellationToken_o *)0x0) &&
           ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
          CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
        }
        pUVar4 = (__this->fields).tx;
        if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_03 = (TypingEffect_o *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (pUVar4,Method_UnityEngine_Component_GetComponent<TypingEffect>__);
        if (__this_03 == (TypingEffect_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        TypingEffect__DoAnimText(__this_03,pIVar19[1].monitor,(MethodInfo *)0x0);
        lVar15 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)(lVar15 + 0x10) = 0x3fc00000;
        pSVar21 = (System_Runtime_Serialization_SerializationEntry_o *)
                  IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar15);
        local_res10 = pSVar21;
        if (pSVar21 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(char *)&(pSVar21->fields).m_name == '\0') {
          *param_1 = 0;
          *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x14) = pSVar21;
          FUN_1810c9bc0(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DialogShowTexture_<ShowPanel>d__8>__
                       );
          return;
        }
        goto LAB_181d714b1;
      }
    }
    pUVar17 = (__this->fields).im1;
    if ((__this->fields).isShow == false) {
      if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar15 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar17,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_CanvasGroup__set_alpha(lVar15,0);
      pUVar17 = (__this->fields).im2;
      if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar15 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar17,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_CanvasGroup__set_alpha(lVar15,0);
      pUVar17 = (__this->fields).im1;
LAB_181d71854:
      (__this->fields).showim = pUVar17;
    }
    else {
      if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar15 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar17,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar22 = (float)UnityEngine_CanvasGroup__get_alpha(lVar15,0);
      pUVar17 = (__this->fields).im1;
      if (fVar22 == 0.0) {
        if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar18 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar17,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
        uVar23 = DAT_182365db4;
        lVar15 = DG_Tweening_DOTweenModuleUI__DOFade(uVar18,0,DAT_182365db4,0);
        if ((lVar15 != 0) && (*(char *)(lVar15 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar15 + 0xb4) = 1;
          *(undefined8 *)(lVar15 + 0xb8) = 0;
        }
        if ((((DialogShowTexture_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DialogShowTexture_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pDVar16 = DialogShowTexture_<>c_TypeInfo->static_fields->__9__8_0;
        if (pDVar16 == (DG_Tweening_TweenCallback_o *)0x0) {
          if ((((DialogShowTexture_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DialogShowTexture_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar6 = (Il2CppObject *)DialogShowTexture_<>c_TypeInfo->static_fields->__9;
          pDVar16 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo)
          ;
          piVar10 = Method_DialogShowTexture_<>c_<ShowPanel>b__8_0__;
          (pDVar16->fields).super.super.method_ptr =
               *Method_DialogShowTexture_<>c_<ShowPanel>b__8_0__;
          (pDVar16->fields).super.super.method = (intptr_t)piVar10;
          (pDVar16->fields).super.super.m_target = pIVar6;
          DialogShowTexture_<>c_TypeInfo->static_fields->__9__8_0 = pDVar16;
        }
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(DG_Tweening_TweenCallback_o **)(lVar15 + 0x80) = pDVar16;
      }
      else {
        (__this->fields).showim = pUVar17;
        uVar23 = DAT_182365db4;
      }
      pUVar17 = (__this->fields).im2;
      if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar15 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar17,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar22 = (float)UnityEngine_CanvasGroup__get_alpha(lVar15,0);
      pUVar17 = (__this->fields).im2;
      if (fVar22 != 0.0) goto LAB_181d71854;
      if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar18 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar17,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
      lVar15 = DG_Tweening_DOTweenModuleUI__DOFade(uVar18,0,uVar23,0);
      if ((lVar15 != 0) && (*(char *)(lVar15 + 0xe8) != '\0')) {
        *(undefined4 *)(lVar15 + 0xb4) = 1;
        *(undefined8 *)(lVar15 + 0xb8) = 0;
      }
      if ((((DialogShowTexture_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DialogShowTexture_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pDVar16 = DialogShowTexture_<>c_TypeInfo->static_fields->__9__8_1;
      if (pDVar16 == (DG_Tweening_TweenCallback_o *)0x0) {
        if ((((DialogShowTexture_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DialogShowTexture_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar6 = (Il2CppObject *)DialogShowTexture_<>c_TypeInfo->static_fields->__9;
        pDVar16 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
        piVar10 = Method_DialogShowTexture_<>c_<ShowPanel>b__8_1__;
        (pDVar16->fields).super.super.method_ptr = *Method_DialogShowTexture_<>c_<ShowPanel>b__8_1__
        ;
        (pDVar16->fields).super.super.method = (intptr_t)piVar10;
        (pDVar16->fields).super.super.m_target = pIVar6;
        DialogShowTexture_<>c_TypeInfo->static_fields->__9__8_1 = pDVar16;
      }
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(DG_Tweening_TweenCallback_o **)(lVar15 + 0x80) = pDVar16;
    }
    pUVar5 = (__this->fields).btn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar5,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar15,0);
    pUVar17 = (__this->fields).showim;
    if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar17,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetAsFirstSibling(lVar15,0);
    pUVar17 = (__this->fields).showim;
    if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar17,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Transform__GetChild(lVar15,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar12 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar15,0);
    Extension__SetVisable(pUVar12,SUB41(param_1[0x12],0),(MethodInfo *)0x0);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar7->fields).m_ResTools;
    pSVar13 = *(System_String_o **)(param_1 + 0x10);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar10 = Method_DialogShowTexture_<>c__DisplayClass8_0_<ShowPanel>b__2__;
    (action->fields).super.super.method_ptr =
         *Method_DialogShowTexture_<>c__DisplayClass8_0_<ShowPanel>b__2__;
    (action->fields).super.super.method = (intptr_t)piVar10;
    (action->fields).super.super.m_target = pIVar19;
    if (__this_01 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ResTools__LoadSprite(__this_01,pSVar13,action,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).btn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar8 = (pUVar5->fields).m_OnClick;
    if (pUVar8 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
    pUVar5 = (__this->fields).btn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar8 = (pUVar5->fields).m_OnClick;
    lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar9 = Method_DialogShowTexture_<>c__DisplayClass8_0_<ShowPanel>b__3__;
    *(undefined8 *)(lVar15 + 0x10) =
         *Method_DialogShowTexture_<>c__DisplayClass8_0_<ShowPanel>b__3__;
    *(undefined8 **)(lVar15 + 0x28) = puVar9;
    *(Il2CppObject **)(lVar15 + 0x20) = pIVar19;
    if (pUVar8 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar15,0);
    (__this->fields).isShow = true;
    lVar15 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar15 + 0x10) = 0x3fc00000;
    pSVar21 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar15);
    local_res10 = pSVar21;
    if (pSVar21 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar21->fields).m_name == '\0') {
      *param_1 = 1;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x14) = pSVar21;
      FUN_1810c9bc0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DialogShowTexture_<ShowPanel>d__8>__
                   );
      return;
    }
  }
  if (pSVar21 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar20 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar21->fields).m_name);
  if (pSVar21[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar19 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar21,pMVar20);
    uVar18 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar19,0);
    FUN_1800021e0(uVar18);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar18,0);
  }
  if (__this == (DialogShowTexture_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (__this->fields).btn;
  if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cda70 = pcVar14;
  }
  lVar15 = (*DAT_1826cda70)(pUVar5);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826ccce0 = pcVar14;
  }
  (*DAT_1826ccce0)(lVar15,1);
LAB_181d71aa3:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


