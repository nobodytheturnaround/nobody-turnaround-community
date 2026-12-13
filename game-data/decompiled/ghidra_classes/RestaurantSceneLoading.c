// ==== RestaurantSceneLoading$$OnWillShowPanel @ 180406a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSceneLoading__OnWillShowPanel(RestaurantSceneLoading_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Int32_array *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  undefined8 *puVar9;
  il2cpp_array_size_t iVar10;
  char cVar11;
  uint uVar12;
  code *pcVar13;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar14;
  System_String_o *pSVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  System_String_array *pSVar18;
  int iVar19;
  
  if (DAT_1826c2ff6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f50c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c2ff6 = '\x01';
  }
  iVar19 = 0;
  pSVar18 = (__this->fields).tipstr;
  if (pSVar18 != (System_String_array *)0x0) {
    while (iVar19 < (int)pSVar18->max_length) {
      pSVar3 = (__this->fields).indexlist;
      if ((pSVar3 == (System_Collections_Generic_List_int__o *)0x0) ||
         (pSVar4 = (pSVar3->fields)._items, pSVar4 == (System_Int32_array *)0x0))
      goto LAB_180406d56;
      iVar2 = (pSVar3->fields)._size;
      if (iVar2 == (int)pSVar4->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                      0xc0) + 0x60))(pSVar3,iVar2 + 1);
      }
      pSVar4 = (pSVar3->fields)._items;
      uVar12 = (pSVar3->fields)._size;
      (pSVar3->fields)._size = uVar12 + 1;
      if (pSVar4 == (System_Int32_array *)0x0) goto LAB_180406d56;
      if ((uint)pSVar4->max_length <= uVar12) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar4->m_Items[(int)uVar12] = iVar19;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar19 = iVar19 + 1;
      pSVar18 = (__this->fields).tipstr;
      if (pSVar18 == (System_String_array *)0x0) goto LAB_180406d56;
    }
    iVar10 = pSVar18->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cef00 = pcVar13;
    }
    uVar12 = (*DAT_1826cef00)(0,(int)iVar10);
    pUVar5 = (__this->fields).texttips;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar18 = (__this->fields).tipstr;
    if (pSVar18 != (System_String_array *)0x0) {
      if ((uint)pSVar18->max_length <= uVar12) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar16 = pSVar18->m_Items[(int)uVar12];
      if (pars != (System_Object_array *)0x0) {
        if (pSVar16 != (System_String_o *)0x0) {
          pIVar6 = (((pars->obj).klass)->_1).element_class;
          pIVar7 = (Il2CppClass *)pSVar16->klass;
          cVar11 = FUN_180110520(pIVar6,pIVar7);
          if (cVar11 == '\0') {
            if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180406d93:
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (((((((pIVar6->_2).flags & 0x20) == 0) &&
                  (cVar11 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2), cVar11 != '\x13')
                  ) && (cVar11 != '\x1e')) ||
                ((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
               (lVar14 = FUN_180137c50(pSVar16), lVar14 == 0)) {
              pSVar15 = (System_String_o *)0x0;
              if (pIVar6 == DAT_1826be1d8) {
                pSVar15 = pSVar16;
              }
              if (pSVar15 == (System_String_o *)0x0) goto LAB_180406d93;
            }
          }
        }
        if ((int)pars->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pars->m_Items[0] = (Il2CppObject *)pSVar16;
        if ((__this_00 != (LanguageTools_o *)0x0) &&
           (pSVar16 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
           pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                    (pUVar5,pSVar16,(pUVar5->klass->vtable)._75_set_text.method);
          lVar14 = Method_System_Collections_Generic_List<int>_Remove__;
          pSVar3 = (__this->fields).indexlist;
          if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
            puVar9 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<int>_Remove__ + 0x18)
                        + 0xc0) + 0x110);
            iVar19 = (*(code *)*puVar9)(pSVar3,uVar12,puVar9);
            if (-1 < iVar19) {
              puVar9 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar14 + 0x18) + 0xc0) + 0x120);
              (*(code *)*puVar9)(pSVar3,iVar19,puVar9);
            }
            (__this->fields).timetime = 0.0;
            return;
          }
        }
      }
    }
  }
LAB_180406d56:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSceneLoading$$HidePanel @ 180406db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSceneLoading__HidePanel(RestaurantSceneLoading_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c2fe6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f500 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe6 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xce,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantSceneLoading$$Update @ 180406e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSceneLoading__Update(RestaurantSceneLoading_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  UnityEngine_UI_Text_o *pUVar4;
  System_String_array *pSVar5;
  undefined8 *puVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_UIManager_o *__this_00;
  Il2CppObject *pIVar8;
  UnityEngine_UI_Image_o *pUVar9;
  intptr_t *piVar10;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  System_Action_o *act;
  undefined8 uVar17;
  float fVar18;
  
  if (DAT_1826c3052 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f51c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3052 = '\x01';
  }
  fVar1 = (__this->fields).timetime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar13 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cb4a8 = pcVar13;
  }
  fVar18 = (float)(*DAT_1826cb4a8)();
  fVar18 = fVar18 + fVar1;
  (__this->fields).timetime = fVar18;
  if (DAT_182365fc8 <= fVar18) {
    pSVar3 = (__this->fields).indexlist;
    if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18040722d;
    if ((pSVar3->fields)._size < 1) {
      return;
    }
    (__this->fields).timetime = 0.0;
    iVar2 = (pSVar3->fields)._size;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cef00 = pcVar13;
    }
    uVar11 = (*DAT_1826cef00)(0,iVar2);
    pSVar3 = (__this->fields).indexlist;
    if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18040722d;
    if ((uint)(pSVar3->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    uVar11 = ((pSVar3->fields)._items)->m_Items[(int)uVar11];
    pUVar4 = (__this->fields).texttips;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar5 = (__this->fields).tipstr;
    if (pSVar5 == (System_String_array *)0x0) goto LAB_18040722d;
    if ((uint)pSVar5->max_length <= uVar11) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar16 = pSVar5->m_Items[(int)uVar11];
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18040722d;
    if ((pSVar16 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar16,(((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar14->m_Items[0] = (Il2CppObject *)pSVar16;
    if ((__this_01 == (LanguageTools_o *)0x0) ||
       (pSVar16 = LanguageTools__GetLanguage(__this_01,pSVar14,(MethodInfo *)0x0),
       pUVar4 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18040722d;
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
              (pUVar4,pSVar16,(pUVar4->klass->vtable)._75_set_text.method);
    lVar15 = Method_System_Collections_Generic_List<int>_Remove__;
    pSVar3 = (__this->fields).indexlist;
    if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18040722d;
    puVar6 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0)
              + 0x110);
    iVar12 = (*(code *)*puVar6)(pSVar3,uVar11,puVar6);
    if (-1 < iVar12) {
      puVar6 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar15 + 0x18) + 0xc0) + 0x120);
      (*(code *)*puVar6)(pSVar3,iVar12,puVar6);
    }
  }
  fVar1 = (__this->fields)._time;
  if (fVar1 <= DAT_182366168) {
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar13 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cb4a8 = pcVar13;
    }
    fVar18 = (float)(*DAT_1826cb4a8)();
    fVar18 = fVar18 + fVar1;
    (__this->fields)._time = fVar18;
    pUVar9 = (__this->fields).fillimage;
    if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18040722d;
    UnityEngine_UI_Image__set_fillAmount(pUVar9,fVar18 / DAT_18236619c,0);
  }
  else if ((__this->fields).isLoadFinish != false) {
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar7->fields).m_UIManager;
      if ((((RestaurantSceneLoading_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantSceneLoading_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      act = RestaurantSceneLoading_<>c_TypeInfo->static_fields->__9__10_0;
      if (act == (System_Action_o *)0x0) {
        if ((((RestaurantSceneLoading_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantSceneLoading_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar8 = (Il2CppObject *)RestaurantSceneLoading_<>c_TypeInfo->static_fields->__9;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar10 = Method_RestaurantSceneLoading_<>c_<Update>b__10_0__;
        (act->fields).super.super.method_ptr = *Method_RestaurantSceneLoading_<>c_<Update>b__10_0__;
        (act->fields).super.super.method = (intptr_t)piVar10;
        (act->fields).super.super.m_target = pIVar8;
        RestaurantSceneLoading_<>c_TypeInfo->static_fields->__9__10_0 = act;
      }
      pSVar14 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x91,act,pSVar14,(MethodInfo *)0x0);
        return;
      }
    }
LAB_18040722d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return;
}


// ==== RestaurantSceneLoading$$ShowPanel @ 1804072a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSceneLoading__ShowPanel
               (RestaurantSceneLoading_o *__this,System_Object_array *objs,MethodInfo *method)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  UnityEngine_UI_Image_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  RestaurantSystem_o *pRVar7;
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar8;
  FrameWork_DataManager_o *pFVar9;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar10;
  UnityEngine_AddressableAssets_AddressablesImpl_o *pUVar11;
  longlong lVar12;
  char cVar13;
  longlong lVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  undefined8 *puVar19;
  undefined4 local_res8 [2];
  undefined4 *local_res10;
  undefined4 local_b8 [4];
  System_Collections_Generic_Dictionary_int__CookBook__o *local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  System_Collections_Generic_Dictionary_int__CookBook__o *local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (DAT_1826c2fd7 == '\0') {
    local_80 = (longlong *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f514 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd7 = '\x01';
  }
  local_res10 = local_b8;
  lVar14 = FUN_18011e230(RestaurantSceneLoading_<>c__DisplayClass11_0_TypeInfo);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).fillimage;
  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar4,0,0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
      pFVar6 = (pFVar5->fields).m_PlayerManager;
      if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
        pRVar7 = (pFVar6->fields).restaurantSystem;
        if (lVar14 != 0) {
          *(RestaurantSystem_o **)(lVar14 + 0x10) = pRVar7;
          if (pRVar7 != (RestaurantSystem_o *)0x0) {
            pSVar8 = (pRVar7->fields).cbSprites;
            if (pSVar8 != (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
              if ((pSVar8->fields).count != (pSVar8->fields).freeCount) {
                return;
              }
              lVar15 = FUN_18011e230(RestaurantSceneLoading_<>c__DisplayClass11_1_TypeInfo);
              if (lVar15 != 0) {
                *(longlong *)(lVar15 + 0x18) = lVar14;
                if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                System_DateTime__get_Now(0);
                lVar14 = FUN_18011e230(System_Collections_Generic_List<object>_TypeInfo);
                System_Collections_Generic_List<npcBriefConfig>___ctor
                          (lVar14,Method_System_Collections_Generic_List<object>__ctor__);
                plVar1 = (longlong *)(lVar15 + 0x10);
                *plVar1 = lVar14;
                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                local_80 = plVar1;
                if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar9 = (pFVar5->fields).m_DataManager,
                    pFVar9 != (FrameWork_DataManager_o *)0x0)) &&
                   (pSVar10 = (pFVar9->fields).cookBookDic,
                   pSVar10 != (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0)) {
                  local_98 = 0;
                  uStack_90 = 0;
                  local_88 = 2;
                  uStack_a0 = (ulonglong)(uint)(pSVar10->fields).version;
                  uStack_58 = uStack_a0;
                  local_50 = 0;
                  uStack_48 = 0;
                  local_40 = 2;
                  local_a8 = pSVar10;
                  local_60 = pSVar10;
                  while (cVar13 = FUN_180c828a0(&local_60,
                                                Method_System_Collections_Generic_Dictionary_Enumerator<int,_CookBook>_MoveNext__
                                               ), cVar13 != '\0') {
                    local_res8[0] = (undefined4)local_50;
                    pSVar16 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res8);
                    pSVar17 = STR_cooKID__26d6948;
                    if (DAT_1826c7a7d == '\0') {
                      local_a8 = (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0;
                      uStack_a0 = 0;
                      local_98 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac +
                                     DAT_1826bf490),&local_a8);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c7a7d = '\x01';
                    }
                    if (pSVar17 == (System_String_o *)0x0) {
                      pSVar17 = string_TypeInfo->static_fields->Empty;
                    }
                    if (pSVar16 == (System_String_o *)0x0) {
                      pSVar16 = string_TypeInfo->static_fields->Empty;
                    }
                    if (pSVar17 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pSVar17 = (System_String_o *)
                              (*(pSVar17->klass->vtable)._3_ToString.methodPtr)
                                        (pSVar17,(pSVar17->klass->vtable)._3_ToString.method);
                    if (pSVar16 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pSVar16 = (System_String_o *)
                              (*(pSVar16->klass->vtable)._3_ToString.methodPtr)
                                        (pSVar16,(pSVar16->klass->vtable)._3_ToString.method);
                    if (DAT_1826c7a10 == '\0') {
                      local_a8 = (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0;
                      uStack_a0 = 0;
                      local_98 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                     DAT_1826bf490),&local_a8);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c7a10 = '\x01';
                    }
                    if ((pSVar17 == (System_String_o *)0x0) ||
                       (iVar2 = (pSVar17->fields).m_stringLength, iVar2 == 0)) {
                      if ((pSVar16 == (System_String_o *)0x0) ||
                         ((pSVar16->fields).m_stringLength == 0)) {
                        pSVar16 = string_TypeInfo->static_fields->Empty;
                      }
                    }
                    else if ((pSVar16 == (System_String_o *)0x0) ||
                            (iVar3 = (pSVar16->fields).m_stringLength, iVar3 == 0)) {
                      pSVar16 = pSVar17;
                    }
                    else {
                      pSVar18 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
                      System_String__FillStringChecked(pSVar18,0,pSVar17);
                      System_String__FillStringChecked(pSVar18,iVar2,pSVar16);
                      pSVar16 = pSVar18;
                    }
                    if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (*plVar1,pSVar16,Method_System_Collections_Generic_List<object>_Add__)
                    ;
                  }
                  *local_res10 = 0xcc;
                  lVar14 = *plVar1;
                  if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) !=
                       0) && ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).
                              cctor_finished == 0)) {
                    FUN_180125050(UnityEngine_AddressableAssets_Addressables_TypeInfo);
                  }
                  lVar12 = 
                  Method_UnityEngine_AddressableAssets_Addressables_LoadAssetsAsync<Sprite>__;
                  if (DAT_1826d075d == '\0') {
                    local_a8 = (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0;
                    uStack_a0 = 0;
                    local_98 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf88 + DAT_1826bf490
                                   ),*(undefined4 *)
                                      ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8c +
                                      DAT_1826bf490),&local_a8);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826d075d = '\x01';
                  }
                  if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) !=
                       0) && ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).
                              cctor_finished == 0)) {
                    FUN_180125050(UnityEngine_AddressableAssets_Addressables_TypeInfo);
                  }
                  pUVar11 = UnityEngine_AddressableAssets_Addressables_TypeInfo->static_fields->
                            m_Addressables;
                  if (pUVar11 != (UnityEngine_AddressableAssets_AddressablesImpl_o *)0x0) {
                    puVar19 = (undefined8 *)
                              (**(code **)**(undefined8 **)(lVar12 + 0x30))
                                        (&local_80,pUVar11,lVar14,0,1,
                                         (undefined8 *)**(undefined8 **)(lVar12 + 0x30));
                    local_80 = (longlong *)*puVar19;
                    uStack_78 = puVar19[1];
                    lVar14 = FUN_18011e230(
                                          System_Action<AsyncOperationHandle<IList<Sprite>>>_TypeInfo
                                          );
                    puVar19 = Method_RestaurantSceneLoading_<>c__DisplayClass11_1_<ShowPanel>b__0__;
                    *(undefined8 *)(lVar14 + 0x10) =
                         *Method_RestaurantSceneLoading_<>c__DisplayClass11_1_<ShowPanel>b__0__;
                    *(undefined8 **)(lVar14 + 0x28) = puVar19;
                    *(longlong *)(lVar14 + 0x20) = lVar15;
                    FUN_1817d35f0(&local_80,lVar14,
                                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<Sprite>>_add_Completed__
                                 );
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSceneLoading$$.ctor @ 180407810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSceneLoading___ctor(RestaurantSceneLoading_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  longlong lVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c304a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c304a = '\x01';
  }
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,5);
  if (pSVar1 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR___________________________26d6060 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR___________________________26d6060,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((int)pSVar1->max_length == 0) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[0] = STR___________________________26d6060;
  if ((STR_________________2736950 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_________________2736950,(((pSVar1->obj).klass)->_1).element_class),
     lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 2) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[1] = STR_________________2736950;
  if ((STR________________2736588 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR________________2736588,(((pSVar1->obj).klass)->_1).element_class),
     lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 3) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[2] = STR________________2736588;
  if ((STR____________________2736eb0 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR____________________2736eb0,(((pSVar1->obj).klass)->_1).element_class
                           ), lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 4) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[3] = STR____________________2736eb0;
  if ((STR_____________2736170 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_____________2736170,(((pSVar1->obj).klass)->_1).element_class),
     lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 5) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[4] = STR_____________2736170;
  (__this->fields).tipstr = pSVar1;
  pSVar3 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar3);
  (__this->fields).indexlist = pSVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RestaurantSceneLoading.<>c$$.cctor @ 180407a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSceneLoading_<>c___cctor(MethodInfo *method)

{
  RestaurantSceneLoading___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3008 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 340000 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53024 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3008 = '\x01';
  }
  pRVar1 = (RestaurantSceneLoading___c_o *)FUN_18011e230(RestaurantSceneLoading_<>c_TypeInfo);
  RestaurantSceneLoading_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantSceneLoading.<>c$$<Update>b__10_0 @ 180407b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSceneLoading_<>c__<Update>b__10_0
               (RestaurantSceneLoading___c_o *__this,MethodInfo *method)

{
  RestaurantGameManager_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  RestaurantUIPanel_o *pRVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fce = '\x01';
  }
  pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pRVar3 = (RestaurantUIPanel_o *)
             FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,0x91,Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__);
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      (pRVar1->fields)._ui = pRVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSceneLoading.<>c__DisplayClass11_1$$<ShowPanel>b__0 @ 180407bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSceneLoading_<>c__DisplayClass11_1__<ShowPanel>b__0
               (RestaurantSceneLoading___c__DisplayClass11_1_o *__this,
               UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_IList_Sprite___o
               *o,MethodInfo *method)

{
  RestaurantSceneLoading___c__DisplayClass11_0_o *pRVar1;
  RestaurantSystem_o *pRVar2;
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ushort uVar9;
  System_Collections_Generic_List_object__o *pSVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c2fd9 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51924 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd9 = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  System_DateTime__get_Now(0);
  uVar11 = 0;
  pSVar10 = (__this->fields).list;
  if (pSVar10 != (System_Collections_Generic_List_object__o *)0x0) {
    lVar12 = 0x20;
    do {
      if ((pSVar10->fields)._size <= (int)uVar11) {
        return;
      }
      pRVar1 = (__this->fields).CS___8__locals1;
      if (((pRVar1 == (RestaurantSceneLoading___c__DisplayClass11_0_o *)0x0) ||
          (pRVar2 = (pRVar1->fields).sys, pRVar2 == (RestaurantSystem_o *)0x0)) ||
         (pSVar3 = (pRVar2->fields).cbSprites,
         pSVar10 == (System_Collections_Generic_List_object__o *)0x0)) break;
      if ((uint)(pSVar10->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar4 = *(longlong **)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
      plVar6 = (longlong *)
               FUN_1817d3be0(o,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<Sprite>>_get_Result__
                            );
      if (plVar6 == (longlong *)0x0) break;
      lVar5 = *plVar6;
      uVar9 = 0;
      if (*(ushort *)(lVar5 + 0x126) != 0) {
        do {
          if (*(System_Collections_Generic_IList_Sprite__c **)
               (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar9 * 0x10) ==
              System_Collections_Generic_IList<Sprite>_TypeInfo) {
            puVar7 = (undefined8 *)
                     (((ulonglong)
                       *(uint *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar9 * 0x10) + 0x13)
                      * 0x10 + lVar5);
            goto LAB_180407d37;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(lVar5 + 0x126));
      }
      puVar7 = (undefined8 *)
               FUN_180114510(plVar6,System_Collections_Generic_IList<Sprite>_TypeInfo,0);
LAB_180407d37:
      uVar8 = (*(code *)*puVar7)(plVar6,uVar11,puVar7[1]);
      if (pSVar3 == (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) break;
      plVar6 = (longlong *)0x0;
      if ((plVar4 != (longlong *)0x0) && ((System_String_c *)*plVar4 == string_TypeInfo)) {
        plVar6 = plVar4;
      }
      puVar7 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_Sprite>_Add__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar7)(pSVar3,plVar6,uVar8,2,puVar7);
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
      pSVar10 = (__this->fields).list;
    } while (pSVar10 != (System_Collections_Generic_List_object__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


