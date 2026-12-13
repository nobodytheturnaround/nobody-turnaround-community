// ==== SelfOperateAnimPage.<ProcessSelfOver>d__25$$MoveNext -> FUN_181d22990 @ 181d22990

void FUN_181d22990(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this;
  longlong *plVar5;
  System_Type_o *pSVar6;
  longlong *plVar7;
  char cVar8;
  longlong lVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  code *pcVar14;
  undefined8 *puVar15;
  System_Runtime_Serialization_SerializationEntry_o *pSVar16;
  Il2CppObject *pIVar17;
  System_String_o *pSVar18;
  undefined4 *puVar19;
  longlong lVar20;
  MethodInfo *pMVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  local_res10 = param_2;
  if (DAT_1826d57e3 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57e3 = '\x01';
  }
  iVar2 = *param_1;
  lVar3 = *(longlong *)(param_1 + 10);
  if (iVar2 == 0) {
    pSVar16 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar6 = (pSVar16->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar6[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar6[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar16);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_181d22de0:
    pMVar21 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar16->fields).m_name);
    if (pSVar16[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar16,pMVar21);
      uVar13 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar17,0);
      FUN_1800021e0(uVar13);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar13,0);
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(OnLineShopSystem_o **)(lVar3 + 0x88) == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    OnLineShopSystem__UpdateDate
              (*(OnLineShopSystem_o **)(lVar3 + 0x88),false,true,false,true,false,(MethodInfo *)0x0)
    ;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(lVar3,0);
    if (cVar8 != '\0') goto LAB_181d238b0;
    plVar5 = *(longlong **)(lVar3 + 0x20);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______0____271df38 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR______0____271df38,(((pSVar11->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar11->m_Items[0] = STR______0____271df38;
    if (*(longlong *)(lVar3 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar3 + 0x88) + 0x18);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar9 + 0xe4));
    pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar17,(((pSVar11->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((uint)pSVar11->max_length < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar11->m_Items[1] = pIVar17;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar18 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    pSVar12 = STR__270fd88;
    if (pSVar18 != (System_String_o *)0x0) {
      pSVar12 = pSVar18;
    }
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar5 + 0x5e0))(plVar5,pSVar12,*(undefined8 *)(*plVar5 + 0x5e8));
    plVar5 = *(longlong **)(lVar3 + 0x20);
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar19 = (undefined4 *)
              (**(code **)(*plVar5 + 0x290))(&local_88,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    local_88 = *puVar19;
    uStack_84 = puVar19[1];
    uStack_80 = puVar19[2];
    uStack_7c = puVar19[3];
    plVar7 = *(longlong **)(lVar3 + 0x20);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar15 = (undefined8 *)
              (**(code **)(*plVar7 + 0x290))(&local_98,plVar7,*(undefined8 *)(*plVar7 + 0x298));
    local_98 = *puVar15;
    uStack_90 = *(undefined4 *)(puVar15 + 1);
    uStack_8c = *(undefined4 *)((longlong)puVar15 + 0xc);
    plVar7 = *(longlong **)(lVar3 + 0x20);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = (**(code **)(*plVar7 + 0x290))(&local_78,plVar7,*(undefined8 *)(*plVar7 + 0x298));
    uStack_80 = *(undefined4 *)(lVar9 + 8);
    uStack_84 = local_98._4_4_;
    uStack_7c = 0;
    (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_88);
    if (*(longlong *)(lVar3 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                      (*(longlong *)(lVar3 + 0x20),
                       Method_UnityEngine_Component_GetComponent<RectTransform>__);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)0xc320000000000000;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_RectTransform__set_anchoredPosition(lVar9);
    uVar23 = DAT_182365f50;
    uVar22 = DAT_182365e44;
    lVar9 = DG_Tweening_DOTweenModuleUI__DOFade
                      (*(undefined8 *)(lVar3 + 0x20),DAT_182365f50,DAT_182365e44,0);
    if (lVar9 != 0) {
      if (*(char *)(lVar9 + 0xe8) == '\0') {
        if (lVar9 == 0) goto LAB_181d230f8;
      }
      else {
        *(undefined4 *)(lVar9 + 0xb4) = 1;
        *(undefined8 *)(lVar9 + 0xb8) = 0;
      }
      if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
        *(undefined1 *)(lVar9 + 0x9c) = 1;
      }
    }
LAB_181d230f8:
    if (*(longlong *)(lVar3 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform();
    lVar9 = DG_Tweening_ShortcutExtensions__DOLocalMoveY(uVar13,DAT_182366a88,uVar22,0,0);
    if (lVar9 != 0) {
      if (*(char *)(lVar9 + 0xe8) == '\0') {
        if (lVar9 == 0) goto LAB_181d23166;
      }
      else {
        *(undefined4 *)(lVar9 + 0xb4) = 1;
        *(undefined8 *)(lVar9 + 0xb8) = 0;
      }
      if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
        *(undefined1 *)(lVar9 + 0x9c) = 1;
      }
    }
LAB_181d23166:
    lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar9 + 0x10) = 0x3f000000;
    pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
    local_res10 = pSVar16;
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar16->fields).m_name == '\0') {
      *param_1 = 1;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar16;
      FUN_1810cf300(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SelfOperateAnimPage_<ProcessSelfOver>d__25>__
                   );
      return;
    }
LAB_181d231a0:
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar21 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar16->fields).m_name);
    if (pSVar16[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar16,pMVar21);
      uVar13 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar17,0);
      FUN_1800021e0(uVar13);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar13,0);
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(lVar3,0);
    if (cVar8 != '\0') goto LAB_181d238b0;
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar5 = *(longlong **)(lVar3 + 0x28);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______0____272abc8 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR______0____272abc8,(((pSVar11->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar11->m_Items[0] = STR______0____272abc8;
    if (*(longlong *)(lVar3 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar3 + 0x88) + 0x18);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar9 + 0xe8));
    pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar17,(((pSVar11->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((uint)pSVar11->max_length < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar11->m_Items[1] = pIVar17;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar18 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    pSVar12 = STR__270fd88;
    if (pSVar18 != (System_String_o *)0x0) {
      pSVar12 = pSVar18;
    }
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar5 + 0x5e0))(plVar5,pSVar12,*(undefined8 *)(*plVar5 + 0x5e8));
    plVar5 = *(longlong **)(lVar3 + 0x28);
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar19 = (undefined4 *)
              (**(code **)(*plVar5 + 0x290))(&local_78,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    local_88 = *puVar19;
    uStack_84 = puVar19[1];
    uStack_80 = puVar19[2];
    uStack_7c = puVar19[3];
    plVar7 = *(longlong **)(lVar3 + 0x28);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar19 = (undefined4 *)
              (**(code **)(*plVar7 + 0x290))(&local_78,plVar7,*(undefined8 *)(*plVar7 + 0x298));
    local_98._0_4_ = *puVar19;
    local_98._4_4_ = puVar19[1];
    uStack_90 = puVar19[2];
    uStack_8c = puVar19[3];
    plVar7 = *(longlong **)(lVar3 + 0x28);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = (**(code **)(*plVar7 + 0x290))(&local_78,plVar7,*(undefined8 *)(*plVar7 + 0x298));
    uStack_80 = *(undefined4 *)(lVar9 + 8);
    uStack_84 = local_98._4_4_;
    uStack_7c = 0;
    (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_88);
    if (*(longlong *)(lVar3 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                      (*(longlong *)(lVar3 + 0x28),
                       Method_UnityEngine_Component_GetComponent<RectTransform>__);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)0xc320000000000000;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_RectTransform__set_anchoredPosition(lVar9,0xc320000000000000);
    lVar9 = DG_Tweening_DOTweenModuleUI__DOFade(*(undefined8 *)(lVar3 + 0x28),uVar23,uVar22,0);
    if (lVar9 != 0) {
      if (*(char *)(lVar9 + 0xe8) == '\0') {
        if (lVar9 == 0) goto LAB_181d23485;
      }
      else {
        *(undefined4 *)(lVar9 + 0xb4) = 1;
        *(undefined8 *)(lVar9 + 0xb8) = 0;
      }
      if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
        *(undefined1 *)(lVar9 + 0x9c) = 1;
      }
    }
LAB_181d23485:
    if (*(longlong *)(lVar3 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                       (*(longlong *)(lVar3 + 0x28),0);
    lVar9 = DG_Tweening_ShortcutExtensions__DOLocalMoveY(uVar13,DAT_182366ab4,uVar22,0,0);
    if (lVar9 != 0) {
      if (*(char *)(lVar9 + 0xe8) == '\0') {
        if (lVar9 == 0) goto LAB_181d234f3;
      }
      else {
        *(undefined4 *)(lVar9 + 0xb4) = 1;
        *(undefined8 *)(lVar9 + 0xb8) = 0;
      }
      if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
        *(undefined1 *)(lVar9 + 0x9c) = 1;
      }
    }
LAB_181d234f3:
    plVar5 = *(longlong **)(lVar3 + 0x30);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR________0___2717098 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR________0___2717098,(((pSVar11->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar11->m_Items[0] = STR________0___2717098;
    if (*(longlong *)(lVar3 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar3 + 0x88) + 0x18);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar9 + 0xec));
    pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar17,(((pSVar11->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((uint)pSVar11->max_length < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar11->m_Items[1] = pIVar17;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar18 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    pSVar12 = STR__270fd88;
    if (pSVar18 != (System_String_o *)0x0) {
      pSVar12 = pSVar18;
    }
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar5 + 0x5e0))(plVar5,pSVar12,*(undefined8 *)(*plVar5 + 0x5e8));
    plVar5 = *(longlong **)(lVar3 + 0x30);
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar19 = (undefined4 *)
              (**(code **)(*plVar5 + 0x290))(&local_78,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    local_88 = *puVar19;
    uStack_84 = puVar19[1];
    uStack_80 = puVar19[2];
    uStack_7c = puVar19[3];
    plVar7 = *(longlong **)(lVar3 + 0x30);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar15 = (undefined8 *)
              (**(code **)(*plVar7 + 0x290))(&local_78,plVar7,*(undefined8 *)(*plVar7 + 0x298));
    local_98 = *puVar15;
    uStack_90 = *(undefined4 *)(puVar15 + 1);
    uStack_8c = *(undefined4 *)((longlong)puVar15 + 0xc);
    plVar7 = *(longlong **)(lVar3 + 0x30);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = (**(code **)(*plVar7 + 0x290))(&local_78,plVar7,*(undefined8 *)(*plVar7 + 0x298));
    uStack_80 = *(undefined4 *)(lVar9 + 8);
    uStack_84 = local_98._4_4_;
    uStack_7c = 0;
    (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_88,*(undefined8 *)(*plVar5 + 0x2a8));
    lVar9 = DG_Tweening_DOTweenModuleUI__DOFade(*(undefined8 *)(lVar3 + 0x30),uVar23,uVar22,0);
    if (lVar9 != 0) {
      if (*(char *)(lVar9 + 0xe8) == '\0') {
        if (lVar9 == 0) goto LAB_181d23735;
      }
      else {
        *(undefined4 *)(lVar9 + 0xb4) = 1;
        *(undefined8 *)(lVar9 + 0xb8) = 0;
      }
      if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
        *(undefined1 *)(lVar9 + 0x9c) = 1;
      }
    }
LAB_181d23735:
    lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar9 + 0x10) = 0x3fc00000;
    pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
    local_res10 = pSVar16;
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar16->fields).m_name == '\0') {
      *param_1 = 2;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar16;
      FUN_1810cf300(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SelfOperateAnimPage_<ProcessSelfOver>d__25>__
                   );
      return;
    }
  }
  else {
    if (iVar2 == 1) {
      pSVar16 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
      if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      }
      else {
        pSVar6 = (pSVar16->fields).m_type;
        bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)&pSVar6[0xc].monitor < bVar1) ||
           (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
             ((longlong)pSVar6[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
            IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar16);
        }
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
      uVar22 = DAT_182365e44;
      uVar23 = DAT_182365f50;
      goto LAB_181d231a0;
    }
    if (iVar2 != 2) {
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar3 + 0xb0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                        (*(longlong *)(lVar3 + 0xb0),
                         Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(lVar9,0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar4->fields).m_AudioManager;
      if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__PlaySound(__this,STR_UI_shopOpen_26ee830,(MethodInfo *)0x0);
      plVar5 = *(longlong **)(lVar3 + 0x38);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR________26d71a8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR________26d71a8,(((pSVar11->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar11->m_Items[0] = STR________26d71a8;
      if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
      uVar13 = System_String__Concat(pSVar12,STR_____26ef798,0);
      if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar13,*(undefined8 *)(*plVar5 + 0x5e8));
      *(undefined1 *)(lVar3 + 0x80) = 1;
      plVar5 = *(longlong **)(lVar3 + 0x48);
      if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar5 + 0x5e0))
                (plVar5,string_TypeInfo->static_fields->Empty,*(undefined8 *)(*plVar5 + 0x5e8));
      if (*(longlong *)(lVar3 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_fillAmount(*(longlong *)(lVar3 + 0x40),0,0);
      lVar9 = *(longlong *)(lVar3 + 0x18);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar14 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cbf40 = pcVar14;
      }
      lVar9 = (*DAT_1826cbf40)(lVar9);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar15 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_88,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_98 = *puVar15;
      uStack_90 = *(undefined4 *)(puVar15 + 1);
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar14 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cae70 = pcVar14;
      }
      (*DAT_1826cae70)(lVar9);
      lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar9 + 0x10) = 0x358637bd;
      pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
      local_res10 = pSVar16;
      if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar16->fields).m_name == '\0') {
        *param_1 = 0;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar16;
        FUN_1810cf300(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SelfOperateAnimPage_<ProcessSelfOver>d__25>__
                     );
        return;
      }
      goto LAB_181d22de0;
    }
    pSVar16 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar6 = (pSVar16->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar6[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar6[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar16);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar21 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar16->fields).m_name);
  if (pSVar16[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar16,pMVar21);
    uVar13 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar17,0);
    FUN_1800021e0(uVar13);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar13,0);
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(lVar3,0,0);
  if (cVar8 == '\0') {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar3 + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Selectable__set_interactable(*(longlong *)(lVar3 + 0x98),1,0);
    if (*(longlong *)(lVar3 + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar3 + 0x98) + 0xf8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar9,0);
    if (*(longlong *)(lVar3 + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar3 + 0x98) + 0xf8);
    lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar15 = Method_SelfOperateAnimPage_<ProcessSelfOver>b__25_0__;
    *(undefined8 *)(lVar20 + 0x10) = *Method_SelfOperateAnimPage_<ProcessSelfOver>b__25_0__;
    *(undefined8 **)(lVar20 + 0x28) = puVar15;
    *(longlong *)(lVar20 + 0x20) = lVar3;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar9,lVar20,0);
  }
LAB_181d238b0:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SelfOperateAnimPage.<ShowPanel>d__23$$MoveNext -> FUN_181d23bb0 @ 181d23bb0

void FUN_181d23bb0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  SelfOperateAnimPage_o *__this;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  UnityEngine_UI_Text_o *pUVar6;
  OnlineShopPanel_o *pOVar7;
  UnityEngine_UI_Image_o *pUVar8;
  FrameWork_MessageManager_o *__this_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  DG_Tweening_Tween_o *pDVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  System_String_array *pSVar18;
  TimeAsyncUtil_o *pTVar19;
  ET_ETTask_bool__o *pEVar20;
  Il2CppObject *pIVar21;
  int iVar22;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_res10 = param_2;
  if (DAT_1826d57e8 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50478 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57e8 = '\x01';
  }
  iVar22 = *param_1;
  __this = *(SelfOperateAnimPage_o **)(param_1 + 10);
  if (iVar22 == 0) {
    pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
      pEVar20 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar20->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar20);
      }
    }
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *param_1 = -1;
LAB_181d245ee:
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar20);
    iVar22 = param_1[0x10];
    if (iVar22 == 1) {
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar19 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (__this == (SelfOperateAnimPage_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar18 = (__this->fields).shangjiacontentStr;
      if (pSVar18 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pTVar19 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar20 = TimeAsyncUtil__WaitAsync
                          (pTVar19,(float)(int)pSVar18->max_length + DAT_182365d78,
                           (CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar20;
      if ((pEVar20->fields).state == 0) {
        *param_1 = 1;
        *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar20;
        FUN_18124aaf0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SelfOperateAnimPage_<ShowPanel>d__23>__
                     );
        return;
      }
LAB_181d24812:
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar20);
      goto LAB_181d24823;
    }
    if (iVar22 == 2) {
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar19 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (__this == (SelfOperateAnimPage_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar18 = (__this->fields).setpricecontentStr;
      if (pSVar18 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pTVar19 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar20 = TimeAsyncUtil__WaitAsync
                          (pTVar19,(float)(int)pSVar18->max_length + DAT_182365d78,
                           (CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar20;
      if ((pEVar20->fields).state == 0) {
        *param_1 = 2;
        *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar20;
        FUN_18124aaf0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SelfOperateAnimPage_<ShowPanel>d__23>__
                     );
        return;
      }
LAB_181d24753:
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar20);
      goto LAB_181d24823;
    }
    if (iVar22 != 3) goto LAB_181d24823;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar19 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this == (SelfOperateAnimPage_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar18 = (__this->fields).agreeorrefusedcontentStr;
    if (pSVar18 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pTVar19 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar20 = TimeAsyncUtil__WaitAsync
                        (pTVar19,(float)(int)pSVar18->max_length + DAT_182365d78,
                         (CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar20;
    if ((pEVar20->fields).state == 0) {
      *param_1 = 3;
      *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar20;
      FUN_18124aaf0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SelfOperateAnimPage_<ShowPanel>d__23>__
                   );
      return;
    }
  }
  else {
    if (iVar22 == 1) {
      pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
        pEVar20 = (ET_ETTask_bool__o *)0x0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar20->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar20);
        }
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        *param_1 = -1;
      }
      goto LAB_181d24812;
    }
    if (iVar22 == 2) {
      pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
        pEVar20 = (ET_ETTask_bool__o *)0x0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar20->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar20);
        }
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        *param_1 = -1;
      }
      goto LAB_181d24753;
    }
    if (iVar22 != 3) {
      if (__this == (SelfOperateAnimPage_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      SelfOperateAnimPage__OnWillShowPanel(__this,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).closeBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Selectable__set_interactable(pUVar2,0);
      Extension__SetVisable((__this->fields).otherObj,true,(MethodInfo *)0x0);
      Extension__SetVisable((__this->fields).zhiboObj,false,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_PlayerManager;
      if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar5 = (pFVar4->fields).PlayerConf;
      if (pPVar5 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar22 = (pPVar5->fields).Seconds;
      local_res10._0_4_ = iVar22 / 0xe10;
      uVar9 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar11 = STR__0_D2__2732790;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      FUN_181694ea0(&local_78,uVar9);
      local_58 = (undefined4)local_78;
      uStack_54 = local_78._4_4_;
      uStack_50 = (undefined4)uStack_70;
      uStack_4c = uStack_70._4_4_;
      local_48 = local_68;
      uStack_40 = uStack_60;
      uVar9 = System_String__FormatHelper(0,uVar11,&local_58,0);
      local_res10._0_4_ = (iVar22 % 0xe10) / 0x3c;
      uVar10 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar11 = STR__0_D2__2732790;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      FUN_181694ea0(&local_78,uVar10);
      local_58 = (undefined4)local_78;
      uStack_54 = local_78._4_4_;
      uStack_50 = (undefined4)uStack_70;
      uStack_4c = uStack_70._4_4_;
      local_48 = local_68;
      uStack_40 = uStack_60;
      uVar11 = System_String__FormatHelper(0,uVar11,&local_58,0);
      uVar9 = System_String__Concat(uVar9,STR___26dba48,uVar11,0);
      iVar22 = param_1[0xc] * 0x3c + iVar22;
      local_res10._0_4_ = iVar22 / 0xe10;
      uVar10 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar11 = STR__0_D2__2732790;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      FUN_181694ea0(&local_78,uVar10);
      local_58 = (undefined4)local_78;
      uStack_54 = local_78._4_4_;
      uStack_50 = (undefined4)uStack_70;
      uStack_4c = uStack_70._4_4_;
      local_48 = local_68;
      uStack_40 = uStack_60;
      uVar10 = System_String__FormatHelper(0,uVar11,&local_58);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,(iVar22 % 0xe10) / 0x3c);
      uVar12 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar11 = STR__0_D2__2732790;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      FUN_181694ea0(&local_78,uVar12);
      local_58 = (undefined4)local_78;
      uStack_54 = local_78._4_4_;
      uStack_50 = (undefined4)uStack_70;
      uStack_4c = uStack_70._4_4_;
      local_48 = local_68;
      uStack_40 = uStack_60;
      uVar11 = System_String__FormatHelper(0,uVar11,&local_58);
      uVar11 = System_String__Concat(uVar10,STR___26dba48,uVar11,0);
      pUVar6 = (__this->fields).totimeText;
      uVar11 = System_String__Concat(uVar9,STR___2729f70,uVar11,0);
      if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,uVar11);
      (__this->fields).contentIndex = -1;
      pOVar7 = *(OnlineShopPanel_o **)(param_1 + 0xe);
      (__this->fields).onlineShopPanel = pOVar7;
      if (pOVar7 == (OnlineShopPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pOVar7->klass->vtable)._6_OnFrozen.methodPtr)
                (pOVar7,(pOVar7->klass->vtable)._6_OnFrozen.method);
      if ((__this->fields).FillImage == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_fillAmount();
      lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar13,1);
      pUVar8 = (__this->fields).ScaleImage;
      if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar8,0);
      pDVar14 = (DG_Tweening_Tween_o *)DG_Tweening_ShortcutExtensions__DOScale(uVar11);
      if (pDVar14 != (DG_Tweening_Tween_o *)0x0) {
        if ((pDVar14->fields)._active_k__BackingField == false) {
          if (pDVar14 == (DG_Tweening_Tween_o *)0x0) goto LAB_181d24044;
        }
        else {
          (pDVar14->fields).easeType = 1;
          (pDVar14->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
        }
        if ((pDVar14->fields)._active_k__BackingField != false) {
          if ((pDVar14->fields).creationLocked == false) {
            (pDVar14->fields).loops = -1;
            (pDVar14->fields).loopType = 1;
            if ((pDVar14->fields).super.tweenType == 0) {
              (pDVar14->fields).fullDuration = INFINITY;
            }
          }
          if (((pDVar14->fields)._active_k__BackingField != false) &&
             ((pDVar14->fields).creationLocked == false)) {
            (pDVar14->fields).autoKill = true;
          }
        }
      }
LAB_181d24044:
      (__this->fields).ScaleTween = pDVar14;
      iVar22 = param_1[0x10];
      if (iVar22 == 1) {
        pUVar6 = (__this->fields).titleTips;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR_______26db1f8 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_______26db1f8,(((pSVar16->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar16->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar16->m_Items[0] = STR_______26db1f8;
        if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
        uVar11 = System_String__Concat(pSVar17,STR_____26ef798,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,uVar11);
        if ((__this->fields).shangjiacontentStr == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar13 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).FillImage);
        if (lVar13 != 0) {
          if (*(char *)(lVar13 + 0xe8) == '\0') {
            if (lVar13 == 0) goto LAB_181d2440e;
          }
          else {
            *(undefined4 *)(lVar13 + 0xb4) = 1;
            *(undefined8 *)(lVar13 + 0xb8) = 0;
          }
          if ((*(char *)(lVar13 + 0xe8) != '\0') && (*(char *)(lVar13 + 0x100) == '\0')) {
            *(undefined1 *)(lVar13 + 0x9c) = 1;
          }
        }
LAB_181d2440e:
        pSVar18 = (__this->fields).shangjiacontentStr;
LAB_181d24412:
        (__this->fields).showContent = pSVar18;
      }
      else {
        if (iVar22 == 2) {
          pUVar6 = (__this->fields).titleTips;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR_______272ba30 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(STR_______272ba30,(((pSVar16->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar16->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar16->m_Items[0] = STR_______272ba30;
          if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
          uVar11 = System_String__Concat(pSVar17,STR_____26ef798,0);
          if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,uVar11);
          if ((__this->fields).setpricecontentStr == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar13 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).FillImage);
          if (lVar13 != 0) {
            if (*(char *)(lVar13 + 0xe8) == '\0') {
              if (lVar13 == 0) goto LAB_181d242d4;
            }
            else {
              *(undefined4 *)(lVar13 + 0xb4) = 1;
              *(undefined8 *)(lVar13 + 0xb8) = 0;
            }
            if ((*(char *)(lVar13 + 0xe8) != '\0') && (*(char *)(lVar13 + 0x100) == '\0')) {
              *(undefined1 *)(lVar13 + 0x9c) = 1;
            }
          }
LAB_181d242d4:
          pSVar18 = (__this->fields).setpricecontentStr;
          goto LAB_181d24412;
        }
        if (iVar22 == 3) {
          pUVar6 = (__this->fields).titleTips;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR_____272cf88 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(STR_____272cf88,(((pSVar16->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar16->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar16->m_Items[0] = STR_____272cf88;
          if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
          uVar11 = System_String__Concat(pSVar17,STR_____26ef798,0);
          if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,uVar11);
          if ((__this->fields).agreeorrefusedcontentStr == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar13 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).FillImage);
          if (lVar13 != 0) {
            if (*(char *)(lVar13 + 0xe8) == '\0') {
              if (lVar13 == 0) goto LAB_181d2419a;
            }
            else {
              *(undefined4 *)(lVar13 + 0xb4) = 1;
              *(undefined8 *)(lVar13 + 0xb8) = 0;
            }
            if ((*(char *)(lVar13 + 0xe8) != '\0') && (*(char *)(lVar13 + 0x100) == '\0')) {
              *(undefined1 *)(lVar13 + 0x9c) = 1;
            }
          }
LAB_181d2419a:
          pSVar18 = (__this->fields).agreeorrefusedcontentStr;
          goto LAB_181d24412;
        }
      }
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar19 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar19 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar20 = TimeAsyncUtil__WaitAsyncFrame
                          (pTVar19,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar20;
      if ((pEVar20->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar20;
        FUN_18124aaf0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SelfOperateAnimPage_<ShowPanel>d__23>__
                     );
        return;
      }
      goto LAB_181d245ee;
    }
    pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
      pEVar20 = (ET_ETTask_bool__o *)0x0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar20->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar20);
      }
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar20);
LAB_181d24823:
  if (__this == (SelfOperateAnimPage_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
  if (*(FrameWork_TimerCallback_o **)(param_1 + 0x12) != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke
              (*(FrameWork_TimerCallback_o **)(param_1 + 0x12),(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar3->fields).m_MessageManager;
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,param_1[0xc]);
  pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar21 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar21,(((pSVar16->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pSVar16->m_Items[0] = pIVar21;
  if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DispatchMessageNoDelay(__this_00,0xbbd,pSVar16,(MethodInfo *)0x0);
  pOVar7 = (__this->fields).onlineShopPanel;
  if (param_1[0x10] == 3) {
    if (pOVar7 != (OnlineShopPanel_o *)0x0) {
      OnlineShopPanel__UpdateOnLineData(pOVar7,(float)param_1[0xc],false,(MethodInfo *)0x0);
    }
  }
  else if (pOVar7 != (OnlineShopPanel_o *)0x0) {
    OnlineShopPanel__UpdateOnLineData(pOVar7,(float)param_1[0xc],true,(MethodInfo *)0x0);
  }
  pOVar7 = (__this->fields).onlineShopPanel;
  if (pOVar7 != (OnlineShopPanel_o *)0x0) {
    OnlineShopPanel__RefreshCurPage(pOVar7,(MethodInfo *)0x0);
  }
  pOVar7 = (__this->fields).onlineShopPanel;
  if (pOVar7 != (OnlineShopPanel_o *)0x0) {
    OnlineShopPanel__RefreshGameTime(pOVar7,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


