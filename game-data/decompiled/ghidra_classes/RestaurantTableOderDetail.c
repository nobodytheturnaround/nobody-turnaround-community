// ==== RestaurantTableOderDetail.<Show>d__6$$MoveNext @ 18023d5e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableOderDetail_<Show>d__6__MoveNext
               (RestaurantTableOderDetail__Show_d__6_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RestaurantSystem_o *pRVar4;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar5;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int *piVar10;
  char cVar11;
  uint uVar12;
  longlong lVar13;
  code *pcVar14;
  longlong lVar15;
  longlong lVar16;
  longlong *plVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  Il2CppObject *pIVar20;
  System_String_o *pSVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  UnityEngine_Transform_o *_transform;
  UnityEngine_UI_Image_o *pUVar25;
  longlong *plVar26;
  int iStackX_10;
  int aiStackX_18 [2];
  longlong lStackX_20;
  int aiStack_e8 [4];
  undefined8 uStack_d8;
  longlong lStack_d0;
  undefined8 uStack_c8;
  longlong lStack_c0;
  longlong lStack_b8;
  int *piStack_b0;
  longlong *plStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined8 uStack_90;
  longlong lStack_88;
  int *piStack_80;
  longlong *plStack_78;
  
  if (DAT_1826d5b66 == '\0') {
    uStack_d8 = 0;
    lStack_d0 = 0;
    uStack_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5057c + DAT_1826bf490),&uStack_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b66 = '\x01';
  }
  lStack_c0 = 0;
  piStack_b0 = aiStack_e8;
  iStackX_10 = -1;
  lVar16 = *(longlong *)&__this[1].fields;
  lStackX_20 = lVar16;
  piStack_80 = piStack_b0;
  lVar13 = FUN_18011e230(RestaurantTableOderDetail_<>c__DisplayClass6_0_TypeInfo);
  lStack_b8 = lVar13;
  lStack_88 = lVar13;
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar13 + 0x18) = *(undefined8 *)&__this[1].fields;
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar16 + 0x30) =
       *(undefined4 *)&__this[1].fields.__t__builder.fields.m_synchronizationContext;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar14 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cda70 = pcVar14;
  }
  lVar15 = (*DAT_1826cda70)(lVar16);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar14 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826ccce0 = pcVar14;
  }
  (*DAT_1826ccce0)(lVar15,1);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pRVar4 = (pFVar3->fields).restaurantSystem;
  *(RestaurantSystem_o **)(lVar13 + 0x10) = pRVar4;
  if (pRVar4 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = (pRVar4->fields).tableDic;
  if (pSVar5 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar5,*(undefined4 *)
                              &__this[1].fields.__t__builder.fields.m_synchronizationContext);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar14 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cdc30 = pcVar14;
  }
  lVar16 = (*DAT_1826cdc30)(lVar16);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar17 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR__0_______1_____27197f0 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(STR__0_______1_____27197f0,(((pSVar19->obj).klass)->_1).element_class),
     lVar16 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((int)pSVar19->max_length == 0) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar19->m_Items[0] = STR__0_______1_____27197f0;
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  aiStackX_18[0] = *(int *)(lVar13 + 0x10) + 1;
  pIVar20 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,aiStackX_18);
  if ((pIVar20 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((uint)pSVar19->max_length < 2) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar19->m_Items[1] = pIVar20;
  plVar26 = (longlong *)(lVar13 + 0x20);
  plStack_78 = plVar26;
  if (*plVar26 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  aiStackX_18[0] = *(int *)(*plVar26 + 0x18);
  pIVar20 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,aiStackX_18);
  if ((pIVar20 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((uint)pSVar19->max_length < 3) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar19->m_Items[2] = pIVar20;
  if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
  if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar17 + 0x5e0))(plVar17,pSVar21,*(undefined8 *)(*plVar17 + 0x5e8));
  lVar13 = lStackX_20;
  plVar17 = (longlong *)(lStackX_20 + 0x38);
  lVar16 = *plVar17;
  plStack_a8 = plVar17;
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar16 + 0x18) < 1) {
    lVar16 = lStack_b8;
  }
  else {
    uStack_94 = *(uint *)(lVar16 + 0x1c);
    lStack_d0 = (ulonglong)uStack_94 << 0x20;
    uStack_c8 = 0;
    uStack_d8._0_4_ = (undefined4)lVar16;
    uStack_d8._4_4_ = (undefined4)((ulonglong)lVar16 >> 0x20);
    uStack_a0 = (undefined4)uStack_d8;
    uStack_9c = uStack_d8._4_4_;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_d8 = lVar16;
    while (cVar11 = FUN_180c27ae0(&uStack_a0,
                                  Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                 ), piVar10 = piStack_b0, cVar11 != '\0') {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uStack_90,0);
    }
    iStackX_10 = 0;
    *piStack_b0 = 0xff;
    lVar16 = lStack_b8;
    if (*piVar10 == 0xff) {
      iStackX_10 = -1;
    }
    lStack_c0 = 0;
    if (*plVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_180002ab0();
  }
  lVar15 = *plVar26;
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_94 = *(uint *)(lVar15 + 0x1c);
  lStack_d0 = (ulonglong)uStack_94 << 0x20;
  uStack_c8 = 0;
  uStack_d8._0_4_ = (undefined4)lVar15;
  uStack_d8._4_4_ = (undefined4)((ulonglong)lVar15 >> 0x20);
  uStack_a0 = (undefined4)uStack_d8;
  uStack_9c = uStack_d8._4_4_;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_d8 = lVar15;
  while( true ) {
    cVar11 = FUN_180c27ae0(&uStack_a0,
                           Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                          );
    if (cVar11 == '\0') {
      piStack_b0[(longlong)iStackX_10 + 1] = 0x381;
      if (lStack_c0 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(lStack_c0,0);
      }
      *(undefined4 *)&(__this->fields).__t__builder.fields.m_coreState.fields.m_stateMachine =
           0xfffffffe;
      if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
          (System_Action_o *)0x0) {
        FUN_180c999f0();
      }
      return;
    }
    lVar15 = FUN_18011e230(RestaurantTableOderDetail_<>c__DisplayClass6_1_TypeInfo);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(longlong *)(lVar15 + 0x18) = lVar16;
    *(undefined8 *)(lVar15 + 0x10) = uStack_90;
    lVar22 = FUN_18011e230(RestaurantTableOderDetail_<>c__DisplayClass6_2_TypeInfo);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(longlong *)(lVar22 + 0x18) = lVar15;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar2->fields).m_DataManager;
    if (pFVar6 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar7 = (pFVar6->fields).cookBookDic;
    if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar7 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar7,*(undefined4 *)(*(longlong *)(lVar15 + 0x10) + 0x18),
                        Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Item__);
    uVar24 = *(undefined8 *)(lVar13 + 0x18);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    uVar23 = (*DAT_1826cdc30)(lStackX_20);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar13 = UnityEngine_Object__Instantiate<object>
                       (uVar24,uVar23,Method_UnityEngine_Object_Instantiate<GameObject>__);
    *(longlong *)(lVar22 + 0x10) = lVar13;
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar13,1,0);
    if (*plVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (*plVar17,*(undefined8 *)(lVar22 + 0x10),
               Method_System_Collections_Generic_List<GameObject>_Add__);
    lVar13 = *(longlong *)(lVar22 + 0x10);
    if (*(longlong *)(lVar22 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar22 + 0x18) + 0x10);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = *(undefined4 *)(lVar8 + 0x10);
    uVar24 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar24 = System_Number__FormatInt32(uVar1,0,uVar24,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Object__set_name(lVar13,uVar24);
    if (*(longlong *)(lVar22 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(*(longlong *)(lVar22 + 0x10),1);
    if (*(longlong *)(lVar22 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar22 + 0x10),0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_Name_26d64b8);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar17 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar20 = *(Il2CppObject **)(lVar15 + 0x18);
    if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar20 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar19->m_Items[0] = pIVar20;
    if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
    if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar17 + 0x5e0))(plVar17,pSVar21);
    if (*(longlong *)(lVar22 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar22 + 0x10),0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_State_26d6118);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar17 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(lVar22 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(*(longlong *)(lVar22 + 0x18) + 0x10);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    aiStackX_18[0] = *(int *)(lVar13 + 0x40);
    plVar26 = (longlong *)FUN_18011de60(RestaurantOrderState_TypeInfo,aiStackX_18);
    if (plVar26 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    pIVar20 = (Il2CppObject *)
              (**(code **)(*plVar26 + 0x160))(plVar26,*(undefined8 *)(*plVar26 + 0x168));
    if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar20 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar19->m_Items[0] = pIVar20;
    if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
    if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar17 + 0x5e0))(plVar17,pSVar21,*(undefined8 *)(*plVar17 + 0x5e8));
    if (*(longlong *)(lVar22 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar22 + 0x10),0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_Bar_Image_2718140,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar13,Method_UnityEngine_Component_GetComponent<Image>__);
    if (*(longlong *)(lVar22 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar22 + 0x18) + 0x10);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount
              (lVar13,*(float *)(lVar8 + 0x28) / *(float *)(lVar8 + 0x2c),0);
    aiStackX_18[0] = *(int *)(lVar15 + 0x10);
    uVar24 = FUN_18011de60(int_TypeInfo,aiStackX_18);
    uVar24 = System_String__Concat(STR_cooKID__26d6948,uVar24,0);
    if (*(longlong *)(lVar22 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(*(longlong *)(lVar22 + 0x18) + 0x18);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(lVar13 + 0x10);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(lVar13 + 0x100);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<string,_Sprite>_TryGetValue__
                             + 0x18) + 0xc0) + 0x88))(lVar13,uVar24);
    if (-1 < (int)uVar12) {
      lVar13 = *(longlong *)(lVar13 + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar13 + 0x18) <= uVar12) {
        uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      uVar24 = *(undefined8 *)(lVar13 + 0x30 + (longlong)(int)uVar12 * 0x18);
      _transform = UIFindHelper__FindDeepChild
                             (*(UnityEngine_GameObject_o **)(lVar22 + 0x10),STR_DishPic_272b5b8,
                              (MethodInfo *)0x0);
      pUVar25 = Extension__Image(_transform,(MethodInfo *)0x0);
      if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(pUVar25,uVar24,0);
    }
    if (*(longlong *)(lVar22 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar22 + 0x10),0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_Topping_271ee30,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar13,Method_UnityEngine_Component_GetComponent<Button>__);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(lVar13 + 0xf8);
    lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar9 = Method_RestaurantTableOderDetail_<>c__DisplayClass6_2_<Show>b__0__;
    *(undefined8 *)(lVar15 + 0x10) =
         *Method_RestaurantTableOderDetail_<>c__DisplayClass6_2_<Show>b__0__;
    *(undefined8 **)(lVar15 + 0x28) = puVar9;
    *(longlong *)(lVar15 + 0x20) = lVar22;
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar13,lVar15,0);
    if (*(longlong *)(lVar22 + 0x10) == 0) break;
    lVar13 = UnityEngine_GameObject__AddComponent<object>
                       (*(longlong *)(lVar22 + 0x10),
                        Method_UnityEngine_GameObject_AddComponent<Button>__);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar13 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar13 + 0xf8),0);
    lVar13 = *(longlong *)(lVar13 + 0xf8);
    lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar9 = Method_RestaurantTableOderDetail_<>c__DisplayClass6_2_<Show>b__1__;
    *(undefined8 *)(lVar15 + 0x10) =
         *Method_RestaurantTableOderDetail_<>c__DisplayClass6_2_<Show>b__1__;
    *(undefined8 **)(lVar15 + 0x28) = puVar9;
    *(longlong *)(lVar15 + 0x20) = lVar22;
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar13,lVar15,0);
    lVar13 = lStackX_20;
    plVar17 = plStack_a8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantTableOderDetail$$Show @ 181dbc470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableOderDetail__Show
               (RestaurantTableOderDetail_o *__this,int32_t tableId,
               UnityEngine_GameObject_o *tableOrderObj,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  RestaurantTableOderDetail_o *local_20;
  int32_t local_18;
  undefined4 local_14;
  
  if (DAT_1826d5b11 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6e4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b11 = '\x01';
  }
  local_44 = 0;
  local_14 = 0;
  local_20 = __this;
  local_18 = tableId;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181dbc537;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181dbc537:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9ed70(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantTableOderDetail_<Show>d__6>__
               );
  return;
}


// ==== RestaurantTableOderDetail$$Hide @ 181dbc5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableOderDetail__Hide(RestaurantTableOderDetail_o *__this,MethodInfo *method)

{
  DG_Tweening_Sequence_o *pDVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pDVar1 = (__this->fields)._seq;
  if (pDVar1 != (DG_Tweening_Sequence_o *)0x0) {
    if ((pDVar1->fields).super._active_k__BackingField == false) {
      iVar2 = FUN_180c15cc0();
      if (0 < iVar2) {
        DG_Tweening_Core_Debugger__LogInvalidTween(pDVar1,0);
      }
    }
    else if ((pDVar1->fields).super.isComplete != false) goto LAB_181dbc5eb;
    DG_Tweening_TweenExtensions__Kill((__this->fields)._seq,0,0);
  }
LAB_181dbc5eb:
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000181dbc64f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar4,0);
  return;
}


// ==== RestaurantTableOderDetail$$Update @ 181dbc690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableOderDetail__Update(RestaurantTableOderDetail_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RestaurantSystem_o *pRVar4;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  undefined8 *puVar7;
  char cVar8;
  code *pcVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong *plVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  undefined4 local_res8 [2];
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  
  if (DAT_1826d5b13 == '\0') {
    local_70 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6ec + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b13 = '\x01';
  }
  if (((__this->fields)._orderObjs != (System_Collections_Generic_List_GameObject__o *)0x0) &&
     ((__this->fields)._tableId != -1)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(__this);
    if (lVar10 == 0) {
LAB_181dbcc8b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar9 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc8b0 = pcVar9;
    }
    cVar8 = (*DAT_1826cc8b0)(lVar10);
    if (cVar8 != '\0') {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
          || (pRVar4 = (pFVar3->fields).restaurantSystem, pRVar4 == (RestaurantSystem_o *)0x0)) ||
         ((pSVar5 = (pRVar4->fields).tableDic,
          pSVar5 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0 ||
          (lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar5,(__this->fields)._tableId,
                               Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_get_Item__
                              ), lVar10 == 0)))) goto LAB_181dbcc8b;
      if (*(int *)(lVar10 + 100) == 7) {
        lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
        if (lVar10 == 0) goto LAB_181dbcc8b;
        UnityEngine_GameObject__SetActive(lVar10,0,0);
      }
      else {
        pSVar6 = (__this->fields)._orderObjs;
        if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dbcc8b;
        uStack_4c = (pSVar6->fields)._version;
        lStack_68 = (ulonglong)uStack_4c << 0x20;
        local_60 = 0;
        local_70._0_4_ = SUB84(pSVar6,0);
        local_70._4_4_ = (undefined4)((ulonglong)pSVar6 >> 0x20);
        local_58 = (undefined4)local_70;
        uStack_54 = local_70._4_4_;
        uStack_50 = 0;
        local_48 = 0;
        local_70 = pSVar6;
        while (cVar8 = FUN_180c27ae0(&local_58,
                                     Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                    ), cVar8 != '\0') {
          lVar11 = FUN_18011e230(RestaurantTableOderDetail_<>c__DisplayClass9_0_TypeInfo);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar11 + 0x10) = local_48;
          lVar13 = *(longlong *)(lVar10 + 0x20);
          lVar12 = FUN_18011e230(System_Predicate<RestaurantOrderItem>_TypeInfo);
          puVar7 = Method_RestaurantTableOderDetail_<>c__DisplayClass9_0_<Update>b__0__;
          *(undefined8 *)(lVar12 + 0x10) =
               *Method_RestaurantTableOderDetail_<>c__DisplayClass9_0_<Update>b__0__;
          *(undefined8 **)(lVar12 + 0x28) = puVar7;
          *(longlong *)(lVar12 + 0x20) = lVar11;
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar13 = System_Collections_Generic_List<ulong>__Find(lVar13);
          if (lVar13 != 0) {
            if (*(longlong *)(lVar11 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar11 + 0x10),0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_Transform__Find(lVar12,STR_State_26d6118);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar14 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res8[0] = *(undefined4 *)(lVar13 + 0x40);
            plVar15 = (longlong *)FUN_18011de60(RestaurantOrderState_TypeInfo,local_res8);
            if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0(0);
            }
            pIVar16 = (Il2CppObject *)
                      (**(code **)(*plVar15 + 0x160))(plVar15,*(undefined8 *)(*plVar15 + 0x168));
            if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar16,(((pars->obj).klass)->_1).element_class), lVar12 == 0
               )) {
              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            if ((int)pars->max_length == 0) {
              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            pars->m_Items[0] = pIVar16;
            if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar17 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
            if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17,*(undefined8 *)(*plVar14 + 0x5e8));
            if (*(longlong *)(lVar11 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar11 + 0x10),0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_Transform__Find(lVar12,STR_Bar_Image_2718140,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar12,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_UI_Image__set_fillAmount
                      (lVar12,*(float *)(lVar13 + 0x28) / *(float *)(lVar13 + 0x2c),0);
            iVar1 = *(int *)(lVar13 + 0x40);
            if (*(longlong *)(lVar11 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar11 + 0x10),0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_Transform__Find(lVar12,STR_State_26d6118,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar12,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_GameObject__SetActive(lVar12,iVar1 < 3,0);
            if (*(longlong *)(lVar11 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar11 + 0x10),0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_Transform__Find(lVar12,STR_Bar_270e908,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar12,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_GameObject__SetActive(lVar12,iVar1 < 3,0);
            if (*(longlong *)(lVar11 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar11 + 0x10),0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_Transform__Find(lVar12,STR_Topping_271ee30,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar12,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_GameObject__SetActive(lVar12,*(int *)(lVar13 + 0x40) == 0,0);
            if (*(longlong *)(lVar11 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar13 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar11 + 0x10),0);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar13 = UnityEngine_Transform__Find(lVar13,STR_Finish_26de748,0);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar13,0);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_GameObject__SetActive(lVar13,2 < iVar1,0);
            if (*(longlong *)(lVar11 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar11 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar11 + 0x10),0);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar11 = UnityEngine_Transform__Find(lVar11,STR_FinishText_2716e28,0);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar11,0);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_GameObject__SetActive(lVar11,2 < iVar1,0);
          }
        }
      }
    }
  }
  return;
}


// ==== RestaurantTableOderDetail$$.ctor @ 181dbcd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableOderDetail___ctor(RestaurantTableOderDetail_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b4f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b4f = '\x01';
  }
  (__this->fields)._tableId = -1;
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._orderObjs = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RestaurantTableOderDetail.<>c__DisplayClass6_0$$<Show>b__3 @ 181dbce40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableOderDetail_<>c__DisplayClass6_0__<Show>b__3
               (RestaurantTableOderDetail___c__DisplayClass6_0_o *__this,MethodInfo *method)

{
  RestaurantTableOderDetail_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).__4__this;
  if ((pRVar1 == (RestaurantTableOderDetail_o *)0x0) ||
     (pUVar2 = (pRVar1->fields).addTopNoticeGo, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000181dbce86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,1);
  return;
}


// ==== RestaurantTableOderDetail.<>c__DisplayClass6_2$$<Show>b__0 @ 181dbceb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableOderDetail_<>c__DisplayClass6_2__<Show>b__0
               (RestaurantTableOderDetail___c__DisplayClass6_2_o *__this,MethodInfo *method)

{
  RestaurantTableOderDetail___c__DisplayClass6_1_o *pRVar1;
  RestaurantTableOderDetail___c__DisplayClass6_0_o *pRVar2;
  RestaurantSystem_o *__this_00;
  RestaurantTableOderDetail_o *pRVar3;
  UnityEngine_GameObject_o *pUVar4;
  intptr_t *piVar5;
  bool bVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  DG_Tweening_Sequence_o *pDVar10;
  undefined8 uVar11;
  DG_Tweening_TweenCallback_o *pDVar12;
  DG_Tweening_TweenCallback_o *pDVar13;
  DG_Tweening_TweenCallback_o *pDVar14;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pDVar14 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826d5af7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52af8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52afc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af7 = '\x01';
  }
  pRVar1 = (__this->fields).CS___8__locals2;
  if (((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
      (pRVar2 = (pRVar1->fields).CS___8__locals1,
      pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0)) &&
     (__this_00 = (pRVar2->fields)._restaurantSys, __this_00 != (RestaurantSystem_o *)0x0)) {
    bVar6 = RestaurantSystem__OrderToFirst(__this_00,(pRVar1->fields).order,(MethodInfo *)0x0);
    if (!bVar6) {
      return;
    }
    pRVar1 = (__this->fields).CS___8__locals2;
    if (((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
        (pRVar2 = (pRVar1->fields).CS___8__locals1,
        pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0)) &&
       ((pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantTableOderDetail_o *)0x0 &&
        (pUVar4 = (pRVar3->fields).addTopNoticeGo, pUVar4 != (UnityEngine_GameObject_o *)0x0)))) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(pUVar4,0);
      pRVar1 = (__this->fields).CS___8__locals2;
      if (((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
          (pRVar2 = (pRVar1->fields).CS___8__locals1,
          pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0)) &&
         ((pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantTableOderDetail_o *)0x0 &&
          (pUVar4 = (pRVar3->fields).addTopNoticeGo, pUVar4 != (UnityEngine_GameObject_o *)0x0)))) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pUVar4);
        pUVar4 = (__this->fields).orderObj;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar9 = (*DAT_1826cbf40)(pUVar4);
          if (lVar9 != 0) {
            local_38 = 0;
            local_30 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cade8 = pcVar7;
            }
            (*DAT_1826cade8)(lVar9,&local_38);
            if (lVar8 != 0) {
              local_28 = local_38;
              local_20 = CONCAT44(local_20._4_4_,local_30);
              if (DAT_1826cb220 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cb220 = pcVar7;
              }
              (*DAT_1826cb220)(lVar8,&local_28);
              if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pDVar10 = (DG_Tweening_Sequence_o *)DG_Tweening_DOTween__Sequence(0);
              pUVar4 = (__this->fields).orderObj;
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cbf40 = pcVar7;
                }
                uVar11 = (*DAT_1826cbf40)(pUVar4);
                lVar8 = DG_Tweening_ShortcutExtensions__DOScale
                                  (uVar11,DAT_182365f94,DAT_182365d18,0);
                if ((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) {
                  *(undefined4 *)(lVar8 + 0xb4) = 1;
                  *(undefined8 *)(lVar8 + 0xb8) = 0;
                }
                if ((((pDVar10 != (DG_Tweening_Sequence_o *)0x0) &&
                     ((pDVar10->fields).super._active_k__BackingField != false)) &&
                    ((pDVar10->fields).super.creationLocked == false)) &&
                   (((lVar8 != 0 && (*(char *)(lVar8 + 0xe8) != '\0')) &&
                    (*(char *)(lVar8 + 0xe9) == '\0')))) {
                  DG_Tweening_Sequence__DoInsert(pDVar10,lVar8,(pDVar10->fields).super.duration,0);
                }
                pUVar4 = (__this->fields).orderObj;
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cbf40 = pcVar7;
                  }
                  uVar11 = (*DAT_1826cbf40)(pUVar4);
                  lVar8 = DG_Tweening_ShortcutExtensions__DOScale
                                    (uVar11,DAT_182365f50,DAT_182365d18,0);
                  if ((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) {
                    *(undefined4 *)(lVar8 + 0xb4) = 1;
                    *(undefined8 *)(lVar8 + 0xb8) = 0;
                  }
                  if (((pDVar10 == (DG_Tweening_Sequence_o *)0x0) ||
                      ((pDVar10->fields).super._active_k__BackingField == false)) ||
                     ((pDVar10->fields).super.creationLocked != false)) {
                    DG_Tweening_TweenSettingsExtensions__SetUpdate<object>
                              (pDVar10,1,
                               Method_DG_Tweening_TweenSettingsExtensions_SetUpdate<Sequence>__);
                    if (pDVar10 == (DG_Tweening_Sequence_o *)0x0) goto LAB_181dbd39d;
                  }
                  else {
                    if (((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) &&
                       (*(char *)(lVar8 + 0xe9) == '\0')) {
                      DG_Tweening_Sequence__DoInsert
                                (pDVar10,lVar8,(pDVar10->fields).super.duration,0);
                    }
                    DG_Tweening_TweenSettingsExtensions__SetUpdate<object>
                              (pDVar10,1,
                               Method_DG_Tweening_TweenSettingsExtensions_SetUpdate<Sequence>__);
                  }
                  if (((pDVar10->fields).super._active_k__BackingField == false) ||
                     ((pDVar10->fields).super.creationLocked != false)) {
                    if (pDVar10 == (DG_Tweening_Sequence_o *)0x0) goto LAB_181dbd39d;
                  }
                  else {
                    (pDVar10->fields).super.autoKill = true;
                  }
                  pDVar13 = (pDVar10->fields).super.onComplete;
                  pRVar1 = (__this->fields).CS___8__locals2;
                  if ((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
                     (pRVar2 = (pRVar1->fields).CS___8__locals1,
                     pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0)) {
                    pDVar12 = (pRVar2->fields).__9__2;
                    if (pDVar12 == (DG_Tweening_TweenCallback_o *)0x0) {
                      pDVar12 = (DG_Tweening_TweenCallback_o *)
                                FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                      piVar5 = Method_RestaurantTableOderDetail_<>c__DisplayClass6_0_<Show>b__2__;
                      (pDVar12->fields).super.super.method_ptr =
                           *Method_RestaurantTableOderDetail_<>c__DisplayClass6_0_<Show>b__2__;
                      (pDVar12->fields).super.super.method = (intptr_t)piVar5;
                      (pDVar12->fields).super.super.m_target = (Il2CppObject *)pRVar2;
                      (pRVar2->fields).__9__2 = pDVar12;
                    }
                    pDVar13 = (DG_Tweening_TweenCallback_o *)
                              System_Delegate__Combine(pDVar13,pDVar12,0);
                    if (pDVar13 != (DG_Tweening_TweenCallback_o *)0x0) {
                      if (pDVar13->klass == DG_Tweening_TweenCallback_TypeInfo) {
                        pDVar14 = pDVar13;
                      }
                      if (pDVar14 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bf90(pDVar13);
                      }
                    }
                    (pDVar10->fields).super.onComplete = pDVar14;
                    pRVar1 = (__this->fields).CS___8__locals2;
                    if (((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
                        (pRVar2 = (pRVar1->fields).CS___8__locals1,
                        pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0)) &&
                       (pRVar3 = (pRVar2->fields).__4__this,
                       pRVar3 != (RestaurantTableOderDetail_o *)0x0)) {
                      (pRVar3->fields)._seq = pDVar10;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dbd39d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantTableOderDetail.<>c__DisplayClass6_2$$<Show>b__1 @ 181dbd450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableOderDetail_<>c__DisplayClass6_2__<Show>b__1
               (RestaurantTableOderDetail___c__DisplayClass6_2_o *__this,MethodInfo *method)

{
  RestaurantTableOderDetail___c__DisplayClass6_1_o *pRVar1;
  RestaurantOrderItem_o *orderItem;
  RestaurantTableOderDetail___c__DisplayClass6_0_o *pRVar2;
  RestaurantSystem_o *__this_00;
  RestaurantTableOderDetail_o *pRVar3;
  UnityEngine_GameObject_o *pUVar4;
  intptr_t *piVar5;
  bool bVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  DG_Tweening_Sequence_o *pDVar10;
  undefined8 uVar11;
  DG_Tweening_TweenCallback_o *pDVar12;
  DG_Tweening_TweenCallback_o *pDVar13;
  DG_Tweening_TweenCallback_o *pDVar14;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pDVar14 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826d5b29 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b29 = '\x01';
  }
  pRVar1 = (__this->fields).CS___8__locals2;
  if ((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
     (orderItem = (pRVar1->fields).order, orderItem != (RestaurantOrderItem_o *)0x0)) {
    if ((orderItem->fields)._state != 0) {
      return;
    }
    pRVar2 = (pRVar1->fields).CS___8__locals1;
    if ((pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0) &&
       (__this_00 = (pRVar2->fields)._restaurantSys, __this_00 != (RestaurantSystem_o *)0x0)) {
      bVar6 = RestaurantSystem__OrderToFirst(__this_00,orderItem,(MethodInfo *)0x0);
      if (!bVar6) {
        return;
      }
      pRVar1 = (__this->fields).CS___8__locals2;
      if ((((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
           (pRVar2 = (pRVar1->fields).CS___8__locals1,
           pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0)) &&
          (pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantTableOderDetail_o *)0x0)) &&
         (pUVar4 = (pRVar3->fields).addTopNoticeGo, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,0,0);
        pRVar1 = (__this->fields).CS___8__locals2;
        if (((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
            (pRVar2 = (pRVar1->fields).CS___8__locals1,
            pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0)) &&
           ((pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantTableOderDetail_o *)0x0 &&
            (pUVar4 = (pRVar3->fields).addTopNoticeGo, pUVar4 != (UnityEngine_GameObject_o *)0x0))))
        {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar8 = (*DAT_1826cbf40)(pUVar4);
          pUVar4 = (__this->fields).orderObj;
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar9 = (*DAT_1826cbf40)(pUVar4);
            if (lVar9 != 0) {
              local_38 = 0;
              local_30 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cade8 = pcVar7;
              }
              (*DAT_1826cade8)(lVar9,&local_38);
              if (lVar8 != 0) {
                local_28 = local_38;
                local_20 = CONCAT44(local_20._4_4_,local_30);
                if (DAT_1826cb220 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar11 = FUN_180116240(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cb220 = pcVar7;
                }
                (*DAT_1826cb220)(lVar8,&local_28);
                if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pDVar10 = (DG_Tweening_Sequence_o *)DG_Tweening_DOTween__Sequence(0);
                pUVar4 = (__this->fields).orderObj;
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cbf40 = pcVar7;
                  }
                  uVar11 = (*DAT_1826cbf40)(pUVar4);
                  lVar8 = DG_Tweening_ShortcutExtensions__DOScale
                                    (uVar11,DAT_182365f94,DAT_182365d18,0);
                  if ((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) {
                    *(undefined4 *)(lVar8 + 0xb4) = 1;
                    *(undefined8 *)(lVar8 + 0xb8) = 0;
                  }
                  if ((((pDVar10 != (DG_Tweening_Sequence_o *)0x0) &&
                       ((pDVar10->fields).super._active_k__BackingField != false)) &&
                      ((pDVar10->fields).super.creationLocked == false)) &&
                     (((lVar8 != 0 && (*(char *)(lVar8 + 0xe8) != '\0')) &&
                      (*(char *)(lVar8 + 0xe9) == '\0')))) {
                    DG_Tweening_Sequence__DoInsert(pDVar10,lVar8,(pDVar10->fields).super.duration,0)
                    ;
                  }
                  pUVar4 = (__this->fields).orderObj;
                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar7 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cbf40 = pcVar7;
                    }
                    uVar11 = (*DAT_1826cbf40)(pUVar4);
                    lVar8 = DG_Tweening_ShortcutExtensions__DOScale
                                      (uVar11,DAT_182365f50,DAT_182365d18,0);
                    if ((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) {
                      *(undefined4 *)(lVar8 + 0xb4) = 1;
                      *(undefined8 *)(lVar8 + 0xb8) = 0;
                    }
                    if (((pDVar10 == (DG_Tweening_Sequence_o *)0x0) ||
                        ((pDVar10->fields).super._active_k__BackingField == false)) ||
                       ((pDVar10->fields).super.creationLocked != false)) {
                      DG_Tweening_TweenSettingsExtensions__SetUpdate<object>
                                (pDVar10,1,
                                 Method_DG_Tweening_TweenSettingsExtensions_SetUpdate<Sequence>__);
                      if (pDVar10 == (DG_Tweening_Sequence_o *)0x0) goto LAB_181dbd92b;
                    }
                    else {
                      if (((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) &&
                         (*(char *)(lVar8 + 0xe9) == '\0')) {
                        DG_Tweening_Sequence__DoInsert
                                  (pDVar10,lVar8,(pDVar10->fields).super.duration,0);
                      }
                      DG_Tweening_TweenSettingsExtensions__SetUpdate<object>
                                (pDVar10,1,
                                 Method_DG_Tweening_TweenSettingsExtensions_SetUpdate<Sequence>__);
                    }
                    if (((pDVar10->fields).super._active_k__BackingField == false) ||
                       ((pDVar10->fields).super.creationLocked != false)) {
                      if (pDVar10 == (DG_Tweening_Sequence_o *)0x0) goto LAB_181dbd92b;
                    }
                    else {
                      (pDVar10->fields).super.autoKill = true;
                    }
                    pDVar13 = (pDVar10->fields).super.onComplete;
                    pRVar1 = (__this->fields).CS___8__locals2;
                    if ((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
                       (pRVar2 = (pRVar1->fields).CS___8__locals1,
                       pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0)) {
                      pDVar12 = (pRVar2->fields).__9__3;
                      if (pDVar12 == (DG_Tweening_TweenCallback_o *)0x0) {
                        pDVar12 = (DG_Tweening_TweenCallback_o *)
                                  FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                        piVar5 = Method_RestaurantTableOderDetail_<>c__DisplayClass6_0_<Show>b__3__;
                        (pDVar12->fields).super.super.method_ptr =
                             *Method_RestaurantTableOderDetail_<>c__DisplayClass6_0_<Show>b__3__;
                        (pDVar12->fields).super.super.method = (intptr_t)piVar5;
                        (pDVar12->fields).super.super.m_target = (Il2CppObject *)pRVar2;
                        (pRVar2->fields).__9__3 = pDVar12;
                      }
                      pDVar13 = (DG_Tweening_TweenCallback_o *)
                                System_Delegate__Combine(pDVar13,pDVar12,0);
                      if (pDVar13 != (DG_Tweening_TweenCallback_o *)0x0) {
                        if (pDVar13->klass == DG_Tweening_TweenCallback_TypeInfo) {
                          pDVar14 = pDVar13;
                        }
                        if (pDVar14 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bf90(pDVar13);
                        }
                      }
                      (pDVar10->fields).super.onComplete = pDVar14;
                      pRVar1 = (__this->fields).CS___8__locals2;
                      if (((pRVar1 != (RestaurantTableOderDetail___c__DisplayClass6_1_o *)0x0) &&
                          (pRVar2 = (pRVar1->fields).CS___8__locals1,
                          pRVar2 != (RestaurantTableOderDetail___c__DisplayClass6_0_o *)0x0)) &&
                         (pRVar3 = (pRVar2->fields).__4__this,
                         pRVar3 != (RestaurantTableOderDetail_o *)0x0)) {
                        (pRVar3->fields)._seq = pDVar10;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dbd92b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantTableOderDetail.<>c__DisplayClass9_0$$<Update>b__0 @ 181dbd9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantTableOderDetail_<>c__DisplayClass9_0__<Update>b__0
               (RestaurantTableOderDetail___c__DisplayClass9_0_o *__this,RestaurantOrderItem_o *e,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aef = '\x01';
  }
  if (e != (RestaurantOrderItem_o *)0x0) {
    iVar1 = (e->fields).orderId;
    pUVar2 = (__this->fields).orderObj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      uVar4 = UnityEngine_Object__get_name(pUVar2,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar3 = System_Convert__ToInt32(uVar4,0);
      return iVar1 == iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


