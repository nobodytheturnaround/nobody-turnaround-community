// ==== TakeOutGamePanel.<CompleteTakeOut>d__41$$MoveNext -> FUN_1807fc7d0 @ 1807fc7d0

void FUN_1807fc7d0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  TakeOutGamePanel_o *__this;
  System_Type_o *pSVar4;
  longlong *plVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_UI_Text_o *pUVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  undefined8 uVar11;
  longlong lVar12;
  Il2CppObject *pIVar13;
  MethodInfo *pMVar14;
  System_Runtime_Serialization_SerializationEntry_o *pSVar15;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  longlong local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c4836 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4d4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4836 = '\x01';
  }
  __this = *(TakeOutGamePanel_o **)(param_1 + 0xc);
  if (*param_1 == 0) {
    pSVar15 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10);
    if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar15 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar4 = (pSVar15->fields).m_type;
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar2) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar4[8].monitor + (ulonglong)bVar2 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar15);
      }
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
LAB_1807fcb25:
    if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar14 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar15->fields).m_name);
    if (pSVar15[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar13 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar15,pMVar14);
      uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar13,0);
      FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
    }
    if (__this == (TakeOutGamePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (__this->fields).arriveEffect;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    uVar11 = (*DAT_1826cbf40)(pUVar6);
    lVar12 = DG_Tweening_ShortcutExtensions__DOLocalMoveY(uVar11);
    if (((lVar12 != 0) && (*(char *)(lVar12 + 0xe8) != '\0')) && (*(char *)(lVar12 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar12 + 0x9c) = 1;
    }
    if ((__this->fields).arriveEffect == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar11 = UnityEngine_GameObject__GetComponent<Renderer>();
    uVar11 = DG_Tweening_DOTweenModuleUI__DOFade(uVar11);
    lVar12 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>(uVar11);
    if (((lVar12 != 0) && (*(char *)(lVar12 + 0xe8) != '\0')) && (*(char *)(lVar12 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar12 + 0x9c) = 1;
    }
    lVar12 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar12 + 0x10) = 0x3f4ccccd;
    pSVar15 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar12);
    local_res10 = pSVar15;
    if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar15->fields).m_name == '\0') {
      *param_1 = 1;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10) = pSVar15;
      FUN_1810cf840(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_TakeOutGamePanel_<CompleteTakeOut>d__41>__
                   );
      return;
    }
  }
  else {
    if (*param_1 != 1) {
      lVar12 = *(longlong *)(param_1 + 10);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar12 + 0x18) == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      plVar5 = *(longlong **)(lVar12 + 0x20);
      if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(Il2CppClass **)(*plVar5 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar5);
      }
      if (__this == (TakeOutGamePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(*plVar5,(int)plVar5[2]);
      }
      if ((__this->fields).takeoutShowDic ==
          (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0,(int)plVar5[2]);
      }
      iVar9 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<int,_GameObject>_ContainsKey__
                              + 0x18) + 0xc0) + 0x88))();
      if (iVar9 < 0) goto LAB_1807fce22;
      piVar1 = &(__this->fields).CompleteNum;
      *piVar1 = *piVar1 + 1;
      *(undefined1 *)(param_1 + 0xe) = 0;
      iVar9 = UnityEngine_Random__RandomRangeInt(0,100);
      if (iVar9 <= (__this->fields).haopingRate) {
        *(undefined1 *)(param_1 + 0xe) = 1;
        piVar1 = &(__this->fields).haopingnum;
        *piVar1 = *piVar1 + 1;
      }
      TakeOutGamePanel__SetTargetUpdateValue(__this,(__this->fields).CompleteNum,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).arriveEffect;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(pUVar6,1,0);
      pUVar6 = (__this->fields).arriveEffect;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar12 = UnityEngine_GameObject__get_transform(pUVar6,0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58 = (ulonglong)DAT_18236675c << 0x20;
      local_50 = local_50 & 0xffffffff00000000;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ca9c0 = pcVar10;
      }
      (*DAT_1826ca9c0)(lVar12,&local_58);
      pUVar6 = (__this->fields).arriveEffect;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar6,Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_CanvasGroup__set_alpha(lVar12);
      if ((__this->fields).arriveEffect == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar11 = UnityEngine_GameObject__GetComponent<Renderer>();
      lVar12 = DG_Tweening_DOTweenModuleUI__DOFade(uVar11);
      if (((lVar12 != 0) && (*(char *)(lVar12 + 0xe8) != '\0')) &&
         (*(char *)(lVar12 + 0x100) == '\0')) {
        *(undefined1 *)(lVar12 + 0x9c) = 1;
      }
      lVar12 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar12 + 0x10) = 0x3e4ccccd;
      pSVar15 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar12);
      local_res10 = pSVar15;
      if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar15->fields).m_name == '\0') {
        *param_1 = 0;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10) = pSVar15;
        FUN_1810cf840(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_TakeOutGamePanel_<CompleteTakeOut>d__41>__
                     );
        return;
      }
      goto LAB_1807fcb25;
    }
    pSVar15 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10);
    if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar15 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      pSVar4 = (pSVar15->fields).m_type;
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar2) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar4[8].monitor + (ulonglong)bVar2 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar15);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar14 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar15->fields).m_name);
  if (pSVar15[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar13 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar15,pMVar14);
    uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar13,0);
    FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
  }
  if (__this == (TakeOutGamePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar6 = (__this->fields).arriveEffect;
  if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ccce0 = pcVar10;
  }
  (*DAT_1826ccce0)(pUVar6);
  if ((char)param_1[0xe] != '\0') {
    pUVar6 = (__this->fields).haopingEffect;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cc9b8 = pcVar10;
    }
    cVar8 = (*DAT_1826cc9b8)(pUVar6);
    if (cVar8 != '\0') {
      pUVar6 = (__this->fields).haopingEffect;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(pUVar6,0);
    }
    pUVar6 = (__this->fields).haopingEffect;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar6);
  }
  pUVar7 = (__this->fields).jixiaoMoney;
  iVar9 = (__this->fields).CompleteNum;
  iVar3 = (__this->fields).haopingnum;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Tools__FloatToN2((float)iVar3 * DAT_182366598 + (float)(iVar9 * 10),(MethodInfo *)0x0);
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar11 = System_Number__FormatSingle();
  if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
            (pUVar7,uVar11,(pUVar7->klass->vtable)._75_set_text.method);
LAB_1807fce22:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== TakeOutGamePanel.<GameOverShow>d__47$$MoveNext -> FUN_1807fd030 @ 1807fd030

void FUN_1807fd030(int *param_1,ET_ETTask_bool__o *param_2)

{
  uint8_t *puVar1;
  byte bVar2;
  ET_ETTask_bool__o *pEVar3;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar4;
  BuffSystem_o *__this;
  System_Collections_Generic_Dictionary_int__float__o *pSVar5;
  FriendInfo_o *pFVar6;
  System_Single_array *pSVar7;
  System_Collections_Generic_Dictionary_int__EventWorkConfig__o *pSVar8;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_DataManager_o *pFVar10;
  System_Collections_Generic_Dictionary_int__EventRandomConfig__o *pSVar11;
  FrameWork_PlayerManager_o *pFVar12;
  EmotionSystem_o *__this_00;
  PlayerDataSystem_o *pPVar13;
  PlayerConf_o *pPVar14;
  System_Collections_Generic_List_int__o *pSVar15;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar16;
  char cVar17;
  bool bVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int32_t iVar24;
  ET_ETTask_bool__o *pEVar25;
  PlayerDeBuffInfo_o *pPVar26;
  RandomWorkInfo_o *pRVar27;
  System_ValueTuple_EmotionState__int__o SVar28;
  NPCFriendShip_o *pNVar29;
  undefined8 uVar30;
  longlong lVar31;
  longlong lVar32;
  PlayerDataModel_o *pPVar33;
  undefined8 uVar34;
  System_Object_array *pSVar35;
  Il2CppObject *pIVar36;
  UnityEngine_Events_UnityAction_o *pUVar37;
  WorkResultInfo_o *__this_02;
  System_Collections_Generic_Dictionary_int__int__o *pSVar38;
  int iVar39;
  undefined8 *puVar40;
  FrameWork_MessageManager_o *__this_03;
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  ET_ETTask_bool__o *local_res10;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  local_res10 = param_2;
  if (DAT_1826c480c == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f804 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c480c = '\x01';
  }
  lVar31 = *(longlong *)(param_1 + 0xc);
  if (*param_1 == 0) {
    pEVar3 = *(ET_ETTask_bool__o **)(param_1 + 0x1c);
    if (pEVar3 == (ET_ETTask_bool__o *)0x0) {
      pEVar25 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar3->klass->_2).typeHierarchyDepth < bVar2) ||
         (bVar18 = true,
         (pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
         (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
        bVar18 = false;
      }
      pEVar25 = (ET_ETTask_bool__o *)0x0;
      if (bVar18) {
        pEVar25 = pEVar3;
      }
      if (pEVar25 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar3);
      }
    }
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    *param_1 = -1;
    fVar41 = DAT_182365d78;
LAB_1807fec78:
    if (pEVar25 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar17 = FUN_1800028d0(pEVar25);
    if (cVar17 == '\0') {
      fVar42 = (float)UnityEngine_Random__get_value(0);
      iVar19 = 2;
      if (fVar41 <= fVar42) {
        iVar19 = 4;
      }
      param_1[0x18] = iVar19;
    }
  }
  else {
    lVar32 = FUN_18011e230(TakeOutGamePanel_<>c__DisplayClass47_0_TypeInfo);
    *(longlong *)(param_1 + 0xe) = lVar32;
    if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(lVar32 + 0x10) = 0x10;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_DataManager;
    if (pFVar10 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4 = (pFVar10->fields).workStartConfigDic;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar4 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar32 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar4,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10));
    *(longlong *)(param_1 + 0x10) = lVar32;
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    param_1[0x12] =
         (int)((float)*(int *)(lVar31 + 0xe0) * DAT_182366598 +
               (float)(*(int *)(lVar31 + 0x9c) * 10) +
              (float)*(int *)(lVar31 + 0x90) * DAT_182365e74);
    param_1[0x13] = 0;
    auVar43 = ZEXT816(0);
    if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x14) = 0;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar9->fields).m_PlayerManager;
    if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__ChangeWorkTriggerIndex
              (pPVar13,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),(MethodInfo *)0x0);
    if (*(int *)(lVar31 + 0x9c) == 0) {
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x14) = 2;
    }
    if ((char)param_1[10] == '\0') {
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x14) = 1;
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
      fVar41 = SmallBaseManager__GetBaseMoney(0x10,(MethodInfo *)0x0);
      param_1[0x13] = (int)fVar41;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar12->fields).PlayerBuffSystem;
      if (__this == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar26 = BuffSystem__isHoldDebuff(__this,0x29,(MethodInfo *)0x0);
      if (pPVar26 != (PlayerDeBuffInfo_o *)0x0) {
        param_1[0x12] = (int)((float)param_1[0x12] * DAT_182365ee8);
      }
      auVar43 = ZEXT416((uint)((float)param_1[0x13] + (float)param_1[0x12]));
    }
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar9->fields).m_PlayerManager;
    if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
    if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar33 = (pPVar13->fields).model;
    if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pPVar33->fields).recordManuaLastMoney ==
        (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10));
    }
    iVar19 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_float>_ContainsKey__
                             + 0x18) + 0xc0) + 0x88))();
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar19 < 0) {
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar33 = (pPVar13->fields).model;
      if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar33->fields).recordManuaLastMoney ==
          (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10));
      }
      puVar40 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_float>_Add__ + 0x18) + 0xc0)
                 + 0x90);
LAB_1807fd464:
      (*(code *)*puVar40)();
    }
    else {
      fVar41 = (float)param_1[0x12];
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar33 = (pPVar13->fields).model;
      if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar5 = (pPVar33->fields).recordManuaLastMoney;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pSVar5 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar42 = (float)FUN_180012400(pSVar5,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10));
      if (fVar42 < fVar41) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar33 = (pPVar13->fields).model;
        if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar33->fields).recordManuaLastMoney ==
            (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10));
        }
        puVar40 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_float>_set_Item__ + 0x18)
                     + 0xc0) + 0x90);
        goto LAB_1807fd464;
      }
    }
    param_1[0x14] = 0;
    fVar41 = auVar43._0_4_;
    if (0.0 < fVar41) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar33 = (pPVar13->fields).model;
      if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar33->fields).isintermediary == false) {
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar33 = (pPVar13->fields).model;
        if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar33->fields).isPhoneWork != false) {
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pRVar27 = PlayerDataSystem__GetRandomWorkInfo
                              (pPVar13,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),
                               (MethodInfo *)0x0);
          if ((pRVar27 == (RandomWorkInfo_o *)0x0) || ((pRVar27->fields).isNight != false)) {
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pFVar12->fields).GetPlayerDataSystem == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            SVar28 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
            iVar19 = 0x14;
            if (SVar28.fields.Item1 == 0) {
              iVar19 = 0x32;
            }
            fVar41 = (float)iVar19 * fVar41 * DAT_182365c88;
          }
          else {
            fVar41 = (float)(pRVar27->fields).winMoney;
          }
          fVar42 = (float)param_1[0x14];
          param_1[0x14] = (int)(fVar41 + fVar42);
          auVar43 = ZEXT416((uint)((float)param_1[0x13] + (float)param_1[0x12] + fVar41 + fVar42));
        }
      }
      else {
        auVar43._0_4_ = fVar41 - fVar41 * DAT_182365d18;
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerConf__set_money(pPVar14,auVar43._0_4_ + (pPVar14->fields)._money,(MethodInfo *)0x0);
    }
    uVar30 = FUN_18011e230(System_Collections_Generic_List<ResultAttribute>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor(uVar30);
    *(undefined8 *)(param_1 + 0x16) = uVar30;
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 0x10) + 0x44) < 1) {
LAB_1807fd960:
      fVar41 = DAT_182365d78;
    }
    else {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar17 = FUN_180002540();
      if (cVar17 != '\0') goto LAB_1807fd960;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar19 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x44);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar17 = FUN_180002540();
      fVar41 = DAT_182365d78;
      if (cVar17 != '\0') {
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar19 = (int)((float)*(int *)(*(longlong *)(param_1 + 0x10) + 0x44) * DAT_182365d78 +
                      (float)iVar19);
      }
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 4;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar24 = 0;
      if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
        iVar24 = iVar19;
      }
      *(int32_t *)(lVar31 + 0x14) = iVar24;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar24 = FrameWork_PlayerManager__get_physiqueLevel(pFVar12,(MethodInfo *)0x0);
      *(int32_t *)(lVar31 + 0x18) = iVar24;
      if (0 < *(int *)(lVar31 + 0x14)) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,4,iVar19,(MethodInfo *)0x0);
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar24 = FrameWork_PlayerManager__get_physiqueLevel(pFVar12,(MethodInfo *)0x0);
      *(int32_t *)(lVar31 + 0x1c) = iVar24;
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x48)) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar17 = FUN_180002540();
      if (cVar17 == '\0') {
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar19 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x48);
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar17 = FUN_180002540();
        if (cVar17 != '\0') {
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar19 = (int)((float)*(int *)(*(longlong *)(param_1 + 0x10) + 0x48) * fVar41 +
                        (float)iVar19);
        }
        lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar31 + 0x10) = 6;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = 0;
        if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
          iVar24 = iVar19;
        }
        *(int32_t *)(lVar31 + 0x14) = iVar24;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = FrameWork_PlayerManager__get_agilityLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x18) = iVar24;
        if (0 < *(int *)(lVar31 + 0x14)) {
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,6,iVar19,(MethodInfo *)0x0);
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = FrameWork_PlayerManager__get_agilityLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x1c) = iVar24;
        if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x4c)) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar17 = FUN_180002540();
      if (cVar17 == '\0') {
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar19 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x4c);
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar17 = FUN_180002540();
        if (cVar17 != '\0') {
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar19 = (int)((float)*(int *)(*(longlong *)(param_1 + 0x10) + 0x4c) * fVar41 +
                        (float)iVar19);
        }
        lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar31 + 0x10) = 3;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = 0;
        if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
          iVar24 = iVar19;
        }
        *(int32_t *)(lVar31 + 0x14) = iVar24;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x18) = iVar24;
        if (0 < *(int *)(lVar31 + 0x14)) {
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,3,iVar19,(MethodInfo *)0x0);
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x1c) = iVar24;
        if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x50)) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar17 = FUN_180002540();
      if (cVar17 == '\0') {
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar19 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x50);
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar17 = FUN_180002540();
        if (cVar17 != '\0') {
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar19 = (int)((float)*(int *)(*(longlong *)(param_1 + 0x10) + 0x50) * fVar41 +
                        (float)iVar19);
        }
        lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar31 + 0x10) = 5;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = 0;
        if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
          iVar24 = iVar19;
        }
        *(int32_t *)(lVar31 + 0x14) = iVar24;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = FrameWork_PlayerManager__get_mentalityLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x18) = iVar24;
        if (0 < *(int *)(lVar31 + 0x14)) {
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,5,iVar19,(MethodInfo *)0x0);
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = FrameWork_PlayerManager__get_mentalityLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x1c) = iVar24;
        if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x58);
    if ((lVar31 != 0) && (*(int *)(lVar31 + 0x10) != 0)) {
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 9;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar32 = *(longlong *)(param_1 + 0x10);
      if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
        if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar19 = *(int *)(lVar32 + 0xd4);
      }
      else {
        if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar19 = -*(int *)(lVar32 + 0xd4);
      }
      if (0 < iVar19) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        bVar18 = PlayerDataSystem__isHoldId(pPVar13,0x6e,(MethodInfo *)0x0);
        if (bVar18) {
          iVar19 = (int)((float)iVar19 * DAT_182365fb4);
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar15 = (pPVar14->fields).unlabellist;
        if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar17 = FUN_180002540(pSVar15,0x7d4);
        if (cVar17 != '\0') {
          iVar19 = iVar19 + -2;
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar33 = (pPVar13->fields).model;
        if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar6 = (pPVar33->fields).curFriend;
        if ((pFVar6 != (FriendInfo_o *)0x0) && ((pFVar6->fields).npcid == 0x7dc8)) {
          iVar19 = iVar19 + 2;
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = FrameWork_PlayerManager__get_mentalityLevel(pFVar12,(MethodInfo *)0x0);
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar19 = iVar19 + (int)((float)iVar24 *
                               OptionValue_TypeInfo->static_fields->mentalFeelFactor);
      }
      *(int *)(lVar31 + 0x14) = iVar19;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pNVar29 = PlayerDataSystem__GetNPCShipInfo
                          (pPVar13,*(int32_t *)(*(longlong *)(param_1 + 0x10) + 0xd0),
                           (MethodInfo *)0x0);
      if (pNVar29 == (NPCFriendShip_o *)0x0) {
        iVar24 = 0;
      }
      else {
        iVar24 = (pNVar29->fields).friendship;
      }
      *(int32_t *)(lVar31 + 0x18) = iVar24;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerDataSystem__SetNPCPersionShip
                (pPVar13,*(int32_t *)(*(longlong *)(param_1 + 0x10) + 0xd0),iVar19,(MethodInfo *)0x0
                );
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pNVar29 = PlayerDataSystem__GetNPCShipInfo
                          (pPVar13,*(int32_t *)(*(longlong *)(param_1 + 0x10) + 0xd0),
                           (MethodInfo *)0x0);
      if (pNVar29 == (NPCFriendShip_o *)0x0) {
        iVar24 = 0;
      }
      else {
        iVar24 = (pNVar29->fields).friendship;
      }
      *(int32_t *)(lVar31 + 0x1c) = iVar24;
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x60)) {
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 0xc;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar31 + 0x14) = -*(int *)(*(longlong *)(param_1 + 0x10) + 0x60);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar31 + 0x18) = (int)(pPVar14->fields)._hygiene;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute
                (pFVar12,0xc,-*(int *)(*(longlong *)(param_1 + 0x10) + 0x60),(MethodInfo *)0x0);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar31 + 0x1c) = (int)(pPVar14->fields)._hygiene;
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    lVar31 = *(longlong *)(param_1 + 0x10);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar31 + 100)) {
      iVar19 = *(int *)(lVar31 + 100);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar33 = (pPVar13->fields).model;
      if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar33->fields).clothesAddLabelId == 0xfa3) {
        fVar42 = (float)iVar19 * DAT_182365edc;
LAB_1807fe48e:
        iVar19 = (int)fVar42;
      }
      else {
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar33 = (pPVar13->fields).model;
        if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar33->fields).clothesAddLabelId == 0xfab) {
          fVar42 = (float)iVar19 * DAT_182365eb0;
          goto LAB_1807fe48e;
        }
      }
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 0xd;
      *(int *)(lVar31 + 0x14) = -iVar19;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar42 = PlayerConf__get_Clean(pPVar14,(MethodInfo *)0x0);
      *(int *)(lVar31 + 0x18) = (int)fVar42;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,0xd,-iVar19,(MethodInfo *)0x0);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar42 = PlayerConf__get_Clean(pPVar14,(MethodInfo *)0x0);
      *(int *)(lVar31 + 0x1c) = (int)fVar42;
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add(*(longlong *)(param_1 + 0x16),lVar31);
    }
    lVar31 = *(longlong *)(param_1 + 0xe);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((*(int *)(lVar31 + 0x10) < 0x12) && (*(int *)(lVar31 + 0x14) == 0)) {
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 0xf;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar24 = PlayerDataSystem__GetSmallGameProficiency
                         (pPVar13,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),
                          (MethodInfo *)0x0);
      *(int32_t *)(lVar31 + 0x18) = iVar24;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar42 = PlayerDataSystem__AddSmallGameExp
                         (pPVar13,*(int *)(*(longlong *)(param_1 + 0xe) + 0x10) + -1,10,false,
                          (MethodInfo *)0x0);
      *(int *)(lVar31 + 0x14) = (int)fVar42;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar24 = PlayerDataSystem__GetSmallGameProficiency
                         (pPVar13,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),
                          (MethodInfo *)0x0);
      *(int32_t *)(lVar31 + 0x1c) = iVar24;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar33 = (pPVar13->fields).model;
      if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar7 = (pPVar33->fields).smallGameExp;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pSVar7 == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar42 = (float)FUN_180002f20(pSVar7,(longlong)
                                           (*(int *)(*(longlong *)(param_1 + 0xe) + 0x10) + -1));
      *(int *)(lVar31 + 0x20) = (int)fVar42;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x24) = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10);
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (*(longlong *)(param_1 + 0x16),lVar31,
                 Method_System_Collections_Generic_List<ResultAttribute>_Add__);
    }
    param_1[0x18] = -1;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_DataManager;
    if (pFVar10 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar8 = (pFVar10->fields).eventWorkConfigDic;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__EventWorkConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar8,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10));
    *(undefined8 *)(param_1 + 0x1a) = STR__270fd88;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar9->fields).StroyID == 1) {
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar24 = PlayerConf__get_Days(pPVar14,(MethodInfo *)0x0);
        if (iVar24 < 5) goto LAB_1807feca8;
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar24 = PlayerDataSystem__GetRandomFriendCountByWorkId
                         (pPVar13,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),
                          (MethodInfo *)0x0);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((((pFVar9->fields).StroyID == 4) || ((pFVar9->fields).StroyID == 5)) && (iVar24 == 0)) {
        param_1[0x18] = 5;
      }
      if (param_1[0x18] == -1) {
        iVar19 = UnityEngine_Random__RandomRangeInt(0,100);
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar21 = OptionValue_TypeInfo->static_fields->PositiveProbaily +
                 OptionValue_TypeInfo->static_fields->NegaProbaily;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar15 = (pPVar14->fields).unlabellist;
        if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar17 = FUN_180002540(pSVar15,0x3f7);
        if (cVar17 != '\0') {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          iVar21 = iVar21 + OptionValue_TypeInfo->static_fields->TeShu1015Probaily;
        }
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        if (iVar19 < OptionValue_TypeInfo->static_fields->NegaProbaily) {
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar31 = *(longlong *)(lVar31 + 0x20);
          lVar32 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar32 + 0x18) == 0) {
            uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar30,0);
          }
          *(undefined2 *)(lVar32 + 0x20) = 0x2c;
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar31 = System_String__SplitInternal(lVar31,lVar32,0x7fffffff,0,0);
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar19 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar31 + 0x18));
          uVar30 = FUN_180002450(lVar31,(longlong)iVar19);
          *(undefined8 *)(param_1 + 0x1a) = uVar30;
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
          if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar33 = (pPVar13->fields).model;
          if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar1 = &(pPVar33->fields).workovertimeParam;
          *puVar1 = *puVar1 + 1;
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
          if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar33 = (pPVar13->fields).model;
          if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (4 < (pPVar33->fields).workovertimeParam) {
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar33 = (pPVar13->fields).model;
            if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
LAB_1807ff258:
            (pPVar33->fields).workovertimeParam = 4;
          }
        }
        else {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          if (iVar19 < OptionValue_TypeInfo->static_fields->NegaProbaily) {
            if (iVar21 <= iVar19) goto LAB_1807feb86;
LAB_1807fee26:
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar33 = (pPVar13->fields).model;
            if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (iVar19 < (int)((uint)(pPVar33->fields).workovertimeParam *
                               OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily + iVar21))
            {
LAB_1807ff023:
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar33 = (pPVar13->fields).model;
              if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar1 = &(pPVar33->fields).workovertimeParam;
              *puVar1 = *puVar1 + 1;
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar33 = (pPVar13->fields).model;
              if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pPVar33->fields).workovertimeParam < 5) goto LAB_1807feca8;
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar33 = (pPVar13->fields).model;
              if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            }
            else {
              if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(OptionValue_TypeInfo);
              }
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar33 = (pPVar13->fields).model;
              if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((int)((uint)(pPVar33->fields).workovertimeParam *
                        OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily +
                        OptionValue_TypeInfo->static_fields->WorkAddFriendProbaily + iVar21) <=
                  iVar19) goto LAB_1807ff023;
              if ((iVar24 < 3) &&
                 (((pFVar9->fields).StroyID == 4 || ((pFVar9->fields).StroyID == 5)))) {
                param_1[0x18] = 5;
              }
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar33 = (pPVar13->fields).model;
              if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar1 = &(pPVar33->fields).workovertimeParam;
              *puVar1 = *puVar1 + 1;
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar33 = (pPVar13->fields).model;
              if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pPVar33->fields).workovertimeParam < 5) goto LAB_1807feca8;
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar33 = (pPVar13->fields).model;
              if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            }
            (pPVar33->fields).workovertimeParam = 4;
          }
          else if (iVar19 < iVar21) {
            if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar31 = *(longlong *)(lVar31 + 0x28);
            lVar32 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar32 + 0x18) == 0) {
              uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar30,0);
            }
            *(undefined2 *)(lVar32 + 0x20) = 0x2c;
            if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar31 = System_String__SplitInternal(lVar31,lVar32,0x7fffffff,0,0);
            if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar19 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar31 + 0x18));
            uVar30 = FUN_180002450(lVar31,(longlong)iVar19);
            *(undefined8 *)(param_1 + 0x1a) = uVar30;
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar33 = (pPVar13->fields).model;
            if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar1 = &(pPVar33->fields).workovertimeParam;
            *puVar1 = *puVar1 + 1;
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar33 = (pPVar13->fields).model;
            if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (4 < (pPVar33->fields).workovertimeParam) {
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar33 = (pPVar13->fields).model;
              if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              goto LAB_1807ff258;
            }
          }
          else {
LAB_1807feb86:
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar33 = (pPVar13->fields).model;
            if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((int)((uint)(pPVar33->fields).workovertimeParam *
                      OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily + iVar21) <= iVar19)
            goto LAB_1807fee26;
            if (((pFVar9->fields).StroyID == 4) || ((pFVar9->fields).StroyID == 5)) {
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar33 = (pPVar13->fields).model;
              if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              (pPVar33->fields).workovertimeParam = 1;
              pEVar25 = SmallBaseManager__CheckNightStoryFunction((MethodInfo *)0x0);
              if (pEVar25 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_res10 = pEVar25;
              if ((pEVar25->fields).state == 0) {
                *param_1 = 0;
                *(ET_ETTask_bool__o **)(param_1 + 0x1c) = pEVar25;
                FUN_180c171e0(param_1 + 2,&local_res10,param_1,
                              Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TakeOutGamePanel_<GameOverShow>d__47>__
                             );
                return;
              }
              goto LAB_1807fec78;
            }
          }
        }
      }
    }
  }
LAB_1807feca8:
  iVar19 = -1;
  lVar31 = *(longlong *)(param_1 + 0x1a);
  if ((lVar31 != 0) && (*(int *)(lVar31 + 0x10) != 0)) {
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_DataManager;
    if (pFVar10 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = (pFVar10->fields).eventRandomConfigDic;
    uVar30 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar20 = System_Number__ParseInt32(lVar31,7,uVar30);
    if (pSVar11 == (System_Collections_Generic_Dictionary_int__EventRandomConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar11,uVar20);
    if (lVar31 != 0) {
      uVar30 = *(undefined8 *)(param_1 + 0x1a);
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar21 = System_Number__ParseInt32(uVar30,7);
      param_1[0x18] = iVar21;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar31 + 0x28) != 0) {
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = (pFVar12->fields).emotionSystem;
        if (__this_00 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        EmotionSystem__ChangeEmotion(__this_00,(float)*(int *)(lVar31 + 0x28),(MethodInfo *)0x0);
      }
    }
  }
  lVar31 = *(longlong *)(param_1 + 0x10);
  if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar31 + 0x68) != 0) && (*(int *)(*(longlong *)(lVar31 + 0x68) + 0x10) != 0)) {
    lVar31 = *(longlong *)(lVar31 + 0x68);
    lVar32 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar32 + 0x18) == 0) {
      uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar30,0);
    }
    *(undefined2 *)(lVar32 + 0x20) = 0x2c;
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = System_String__SplitInternal(lVar31,lVar32,0x7fffffff,0,0);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar31 + 0x18) < 2) {
      uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar30,0);
    }
    uVar30 = *(undefined8 *)(lVar31 + 0x28);
    uVar34 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar21 = System_Number__ParseInt32(uVar30,7,uVar34);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar31 + 0x18) == 0) {
      uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar30,0);
    }
    uVar30 = *(undefined8 *)(lVar31 + 0x20);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar22 = System_Number__ParseInt32(uVar30,7);
    if (iVar22 - 6U < 2) {
      iVar23 = UnityEngine_Random__RandomRangeInt(0,100);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar18 = PlayerDataSystem__isHoldId(pPVar13,0x65,(MethodInfo *)0x0);
      iVar39 = iVar21;
      if (bVar18) {
        iVar39 = iVar21 + (int)((float)iVar21 * DAT_18236693c);
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar24 = PlayerDataSystem__GetAbilityValue(pPVar13,0x3f6,(MethodInfo *)0x0);
      iVar39 = iVar39 + (int)((float)-iVar24 * DAT_182365ce8 * (float)iVar21);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar15 = (pPVar14->fields).unlabellist;
      if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar17 = FUN_180002540(pSVar15,0x3f1);
      if (cVar17 != '\0') {
        iVar39 = iVar39 + (int)((float)iVar21 * DAT_182366920);
      }
      if (iVar39 <= iVar23) goto LAB_1807ff77a;
      if (iVar22 == 6) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_03 = (pFVar9->fields).m_MessageManager;
        pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffff00000000);
        lVar31 = FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar35 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar31 != 0) &&
           (lVar32 = FUN_18011e180(lVar31,(((pSVar35->obj).klass)->_1).element_class), lVar32 == 0))
        {
          uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar30,0);
        }
        FUN_180002480(pSVar35,0,lVar31);
        if (__this_03 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        iVar19 = iVar22;
        if (iVar22 != 7) goto LAB_1807ff77a;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_03 = (pFVar9->fields).m_MessageManager;
        pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
        lVar31 = FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar35 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar31 != 0) &&
           (lVar32 = FUN_18011e180(lVar31,(((pSVar35->obj).klass)->_1).element_class), lVar32 == 0))
        {
          uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar30,0);
        }
        FUN_180002480(pSVar35,0,lVar31);
        if (__this_03 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
    }
    else {
      iVar23 = UnityEngine_Random__RandomRangeInt(0,100);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar18 = PlayerDataSystem__isHoldId(pPVar13,0x6c,(MethodInfo *)0x0);
      iVar39 = iVar21;
      if (bVar18) {
        iVar39 = iVar21 + (int)((float)iVar21 * DAT_18236693c);
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar24 = PlayerDataSystem__GetAbilityValue(pPVar13,0x3ed,(MethodInfo *)0x0);
      iVar39 = iVar39 + (int)((float)-iVar24 * DAT_182365ce8 * (float)iVar21);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar15 = (pPVar14->fields).unlabellist;
      if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar17 = FUN_180002540(pSVar15,0x3f4);
      if (cVar17 != '\0') {
        iVar39 = iVar39 + (int)((float)iVar21 * DAT_182366920);
      }
      if (iVar39 <= iVar23) goto LAB_1807ff77a;
      if (iVar22 == 8) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_03 = (pFVar9->fields).m_MessageManager;
        pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,2);
        pIVar36 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar35 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar36 != (Il2CppObject *)0x0) &&
           (lVar31 = FUN_18011e180(pIVar36,(((pSVar35->obj).klass)->_1).element_class), lVar31 == 0)
           ) {
          uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar30,0);
        }
        if ((int)pSVar35->max_length == 0) {
          uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar30,0);
        }
        pSVar35->m_Items[0] = pIVar36;
        if (__this_03 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        iVar19 = iVar22;
        if (iVar22 != 9) goto LAB_1807ff77a;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_03 = (pFVar9->fields).m_MessageManager;
        pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,3);
        lVar31 = FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar35 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar31 != 0) &&
           (lVar32 = FUN_18011e180(lVar31,(((pSVar35->obj).klass)->_1).element_class), lVar32 == 0))
        {
          uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar30,0);
        }
        FUN_180002480(pSVar35,0,lVar31);
        if (__this_03 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this_03,0xbbb,pSVar35,(MethodInfo *)0x0);
    iVar19 = iVar22;
  }
LAB_1807ff77a:
  pIVar36 = *(Il2CppObject **)(param_1 + 0xe);
  pUVar37 = (UnityEngine_Events_UnityAction_o *)
            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  piVar16 = Method_TakeOutGamePanel_<>c__DisplayClass47_0_<GameOverShow>b__0__;
  (pUVar37->fields).super.super.method_ptr =
       *Method_TakeOutGamePanel_<>c__DisplayClass47_0_<GameOverShow>b__0__;
  (pUVar37->fields).super.super.method = (intptr_t)piVar16;
  (pUVar37->fields).super.super.m_target = pIVar36;
  lVar31 = *(longlong *)(param_1 + 0xe);
  if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar31 + 0x14) == 0) {
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar9->fields).m_PlayerManager;
    if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
    if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar33 = (pPVar13->fields).model;
    if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar38 = (pPVar33->fields).smallGameNumDic;
    if (pSVar38 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar40 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) +
                 0xc0) + 0x88);
    iVar21 = (*(code *)*puVar40)(pSVar38,*(undefined4 *)(lVar31 + 0x10),puVar40);
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar21 < 0) {
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar33 = (pPVar13->fields).model;
      if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar38 = (pPVar33->fields).smallGameNumDic;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar20 = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10);
      if (pSVar38 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar40 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0) +
                 0x90);
      uVar30 = 2;
      iVar21 = 1;
    }
    else {
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar33 = (pPVar13->fields).model;
      if (pPVar33 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar38 = (pPVar33->fields).smallGameNumDic;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar20 = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10);
      if (pSVar38 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar21 = FUN_18000aba0(pSVar38,uVar20);
      iVar21 = iVar21 + 1;
      puVar40 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                   0xc0) + 0x90);
      uVar30 = 1;
    }
    (*(code *)*puVar40)(pSVar38,uVar20,iVar21,uVar30,puVar40);
  }
  __this_02 = (WorkResultInfo_o *)FUN_18011e230(WorkResultInfo_TypeInfo);
  WorkResultInfo___ctor(__this_02,(MethodInfo *)0x0);
  if (__this_02 == (WorkResultInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_02->fields).basewages = (float)param_1[0x13];
  (__this_02->fields).extrawages = (float)param_1[0x12];
  (__this_02->fields).jiangji = (float)param_1[0x14];
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_02->fields).needDesosit = *(int32_t *)(*(longlong *)(param_1 + 0x10) + 0x40);
  (__this_02->fields).results =
       *(System_Collections_Generic_List_ResultAttribute__o **)(param_1 + 0x16);
  (__this_02->fields).action = pUVar37;
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_02->fields).overstate = *(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x14);
  (__this_02->fields).config = *(WorkStartConfig_o **)(param_1 + 0x10);
  (__this_02->fields).emotionType = param_1[0x18];
  (__this_02->fields).buffid = iVar19;
  pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar9->fields).m_UIManager;
  pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar35 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar31 = FUN_18011e180(__this_02,(((pSVar35->obj).klass)->_1).element_class);
  if (lVar31 == 0) {
    uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar30,0);
  }
  if ((int)pSVar35->max_length == 0) {
    uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar30,0);
  }
  pSVar35->m_Items[0] = (Il2CppObject *)__this_02;
  if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this_01,0x36,false,pSVar35,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


