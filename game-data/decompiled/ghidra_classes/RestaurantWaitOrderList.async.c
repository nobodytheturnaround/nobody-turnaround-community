// ==== RestaurantWaitOrderList.<UpdateMeg>d__7$$MoveNext -> FUN_181dd3a80 @ 181dd3a80

void FUN_181dd3a80(undefined4 *param_1)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  System_Collections_Generic_Stack_GameObject__o *pSVar4;
  RestaurantOrderItem_array *pRVar5;
  RestaurantOrderItem_o *pRVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar8;
  Il2CppObject *pIVar9;
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar10;
  undefined8 *puVar11;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar12;
  RestaurantSystem_o *pRVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
  code *pcVar21;
  longlong lVar22;
  UnityEngine_GameObject_o *pUVar23;
  longlong lVar24;
  longlong *plVar25;
  LanguageTools_o *__this;
  System_Object_array *pars;
  System_String_o *pSVar26;
  UnityEngine_Transform_o *pUVar27;
  UnityEngine_UI_Image_o *pUVar28;
  longlong lVar29;
  longlong lVar30;
  longlong *plVar31;
  undefined8 uVar32;
  uint uVar33;
  RestaurantWaitOrderList_o *pRVar34;
  int iVar35;
  undefined4 local_res20 [2];
  undefined4 local_108 [4];
  System_Collections_Generic_List_RestaurantOrderItem__o *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  RestaurantWaitOrderList_o *local_e0;
  System_Collections_Generic_List_RestaurantOrderItem__o *local_d8;
  undefined4 local_d0;
  System_Collections_Generic_List_RestaurantOrderItem__o *local_c8;
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined8 local_b8;
  RestaurantSystem_o *local_a8;
  undefined4 *local_a0;
  
  if (DAT_1826d5b5f == '\0') {
    local_f8 = (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53964 + DAT_1826bf490),&local_f8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b5f = '\x01';
  }
  local_a0 = local_108;
  pRVar34 = *(RestaurantWaitOrderList_o **)(param_1 + 10);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_e0 = pRVar34;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_a8 = (pFVar3->fields).restaurantSystem;
  if (local_a8 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pRVar34 == (RestaurantWaitOrderList_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pRVar34->fields)._orderList = (local_a8->fields).orderList;
  iVar35 = 0;
  while( true ) {
    pUVar27 = (pRVar34->fields).orderContent;
    if (pUVar27 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar21 == (code *)0x0) {
        uVar32 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar32,0);
      }
      DAT_1826ca918 = pcVar21;
    }
    iVar19 = (*DAT_1826ca918)(pUVar27);
    uVar16 = DAT_182365fc8;
    uVar15 = DAT_182365f50;
    uVar14 = DAT_182365d98;
    if (iVar19 <= iVar35) break;
    pUVar27 = (pRVar34->fields).orderContent;
    if (pUVar27 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar21 == (code *)0x0) {
        uVar32 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar32,0);
      }
      DAT_1826cac48 = pcVar21;
    }
    lVar22 = (*DAT_1826cac48)(pUVar27);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar21 == (code *)0x0) {
        uVar32 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar32,0);
      }
      DAT_1826cda70 = pcVar21;
    }
    lVar22 = (*DAT_1826cda70)(lVar22);
    if (DAT_1826d5b00 == '\0') {
      local_f8 = (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0;
      uStack_f0 = 0;
      local_e8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8c0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8c4 + DAT_1826bf490),&local_f8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5b00 = '\x01';
    }
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar21 == (code *)0x0) {
        uVar32 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar32,0);
      }
      DAT_1826cc9b8 = pcVar21;
    }
    cVar18 = (*DAT_1826cc9b8)(lVar22);
    if (cVar18 != '\0') {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar21 == (code *)0x0) {
          uVar32 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar32,0);
        }
        DAT_1826ccce0 = pcVar21;
      }
      (*DAT_1826ccce0)(lVar22,0);
      pSVar4 = (pRVar34->fields)._poolStack;
      if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_Stack<Node>__Push
                (pSVar4,lVar22,Method_System_Collections_Generic_Stack<GameObject>_Push__);
    }
    iVar35 = iVar35 + 1;
  }
  iVar35 = 0;
  local_c8 = (pRVar34->fields)._orderList;
  if (local_c8 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_c0 = 0;
  uStack_bc = (local_c8->fields)._version;
  local_b8 = 0;
  uStack_f0 = (ulonglong)uStack_bc << 0x20;
  uVar33 = 0;
  local_f8 = local_c8;
LAB_181dd3d63:
  do {
    pSVar17 = local_f8;
    iVar19 = uStack_f0._4_4_;
    do {
      if (local_f8 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uStack_f0._4_4_ != (local_f8->fields)._version) ||
         ((uint)(local_f8->fields)._size <= uVar33)) {
        if ((*(byte *)(*(longlong *)
                        (
                        Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                        + 0x18) + 0x12e) & 1) == 0) {
          FUN_180114120();
        }
        if (iVar19 != (pSVar17->fields)._version) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowInvalidOperationException(0x20);
        }
LAB_181dd4598:
        *local_a0 = 0x310;
        *param_1 = 0xfffffffe;
        if (*(longlong *)(param_1 + 2) != 0) {
          FUN_180c999f0();
        }
        return;
      }
      pRVar5 = (local_f8->fields)._items;
      if (pRVar5 == (RestaurantOrderItem_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pRVar5->max_length <= uVar33) {
        uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar32,0);
      }
      pRVar6 = pRVar5->m_Items[(int)uVar33];
      uVar33 = uVar33 + 1;
      if (0xb < iVar35) goto LAB_181dd4598;
      if (pRVar6 == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    } while ((pRVar6->fields)._state != 0);
    iVar35 = iVar35 + 1;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar2->fields).m_DataManager;
    if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar8 = (pFVar7->fields).cookBookDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar8,(pRVar6->fields).cookBookId,
                        Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Item__);
    pUVar23 = RestaurantWaitOrderList__GetPool(pRVar34,(MethodInfo *)0x0);
    iVar1 = (pRVar6->fields).orderId;
    uVar32 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar32 = System_Number__FormatInt32(iVar1,0,uVar32,0);
    if (pUVar23 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Object__set_name(pUVar23,uVar32,0);
    lVar24 = UnityEngine_GameObject__get_transform(pUVar23,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetAsLastSibling(lVar24,0);
    UnityEngine_GameObject__SetActive(pUVar23,1,0);
    lVar24 = UnityEngine_GameObject__get_transform(pUVar23,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = UnityEngine_Transform__Find(lVar24,STR_TableNumber_Text_27039e0,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar25 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
    iVar19 = (pRVar6->fields).tableId;
    uVar32 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar32 = System_Number__FormatInt32(iVar19 + 1,0,uVar32,0);
    uVar32 = System_String__Format(STR__0__26dbc50,uVar32,0);
    if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar25 + 0x5e0))(plVar25,uVar32);
    lVar24 = UnityEngine_GameObject__get_transform(pUVar23,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = UnityEngine_Transform__Find(lVar24,STR_Name_Text_271dd30);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar25 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar9 = *(Il2CppObject **)(lVar22 + 0x18);
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar9 != (Il2CppObject *)0x0) &&
       (lVar24 = FUN_18011e180(pIVar9,(((pars->obj).klass)->_1).element_class), lVar24 == 0)) {
      uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    if ((int)pars->max_length == 0) {
      uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    pars->m_Items[0] = pIVar9;
    if (__this == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar26 = LanguageTools__GetLanguage(__this,pars,(MethodInfo *)0x0);
    if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar25 + 0x5e0))(plVar25,pSVar26,*(undefined8 *)(*plVar25 + 0x5e8));
    local_res20[0] = *(undefined4 *)(lVar22 + 0x10);
    uVar32 = FUN_18011de60(int_TypeInfo,local_res20);
    uVar32 = System_String__Concat(STR_cooKID__26d6948,uVar32,0);
    pSVar10 = (local_a8->fields).cbSprites;
    if (pSVar10 == (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar11 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<string,_Sprite>_TryGetValue__ +
                   0x18) + 0xc0) + 0x88);
    uVar20 = (*(code *)*puVar11)(pSVar10,uVar32,puVar11);
    if (-1 < (int)uVar20) {
      pSVar12 = (pSVar10->fields).entries;
      if (pSVar12 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pSVar12->max_length <= uVar20) {
        uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar32,0);
      }
      pIVar9 = pSVar12->m_Items[(int)uVar20].fields.value;
      lVar24 = UnityEngine_GameObject__get_transform(pUVar23,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar27 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar24,STR_Pic_2703580,0);
      pUVar28 = Extension__Image(pUVar27,(MethodInfo *)0x0);
      if (pUVar28 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(pUVar28,pIVar9,0);
    }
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
    pRVar13 = (pFVar3->fields).restaurantSystem;
    if (pRVar13 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar19 = (pRVar13->fields).curDingDanOrderId;
    if (((iVar35 == 1) && (iVar19 != -1)) && (iVar19 == (pRVar6->fields).orderId)) {
      lVar24 = FUN_18011e230(RestaurantWaitOrderList_<>c__DisplayClass7_0_TypeInfo);
      pRVar34 = local_e0;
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
      pRVar13 = (pFVar3->fields).restaurantSystem;
      if (pRVar13 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pRVar13->fields).curDingDanOrderId = -1;
      uVar32 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(local_e0,0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar29 = UnityEngine_Object__Instantiate<object>
                         (pUVar23,uVar32,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(longlong *)(lVar24 + 0x10) = lVar29;
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar29 = UnityEngine_GameObject__get_transform(lVar29,0);
      pUVar23 = (pRVar34->fields).orderItemPre;
      if (pUVar23 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar30 = UnityEngine_GameObject__get_transform(pUVar23,0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_d8 = (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0;
      local_d0 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar21 == (code *)0x0) {
          uVar32 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar32,0);
        }
        DAT_1826cade8 = pcVar21;
      }
      (*DAT_1826cade8)(lVar30,&local_d8);
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_c8 = local_d8;
      uStack_c0 = local_d0;
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar21 == (code *)0x0) {
          uVar32 = FUN_180116240(
                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar32,0);
        }
        DAT_1826cb220 = pcVar21;
      }
      (*DAT_1826cb220)(lVar29,&local_c8);
      local_res20[0] = *(undefined4 *)(lVar22 + 0x10);
      uVar32 = FUN_18011de60(int_TypeInfo,local_res20);
      uVar32 = System_String__Concat(STR_cooKID__26d6948,uVar32,0);
      pSVar10 = (local_a8->fields).cbSprites;
      if (pSVar10 == (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar11 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<string,_Sprite>_TryGetValue__ +
                     0x18) + 0xc0) + 0x88);
      uVar20 = (*(code *)*puVar11)(pSVar10,uVar32,puVar11);
      if (-1 < (int)uVar20) {
        pSVar12 = (pSVar10->fields).entries;
        if (pSVar12 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)pSVar12->max_length <= uVar20) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pIVar9 = pSVar12->m_Items[(int)uVar20].fields.value;
        if (*(longlong *)(lVar24 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar24 + 0x10),0);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar27 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar22,STR_Pic_2703580,0);
        pUVar28 = Extension__Image(pUVar27,(MethodInfo *)0x0);
        if (pUVar28 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_UI_Image__set_sprite(pUVar28,pIVar9,0);
      }
      if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar22 = DG_Tweening_DOTween__Sequence(0);
      if (*(longlong *)(lVar24 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar32 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar24 + 0x10),0);
      lVar29 = DG_Tweening_ShortcutExtensions__DOScale(uVar32,uVar16,uVar14);
      if ((lVar29 != 0) && (*(char *)(lVar29 + 0xe8) != '\0')) {
        *(undefined4 *)(lVar29 + 0xb4) = 1;
        *(undefined8 *)(lVar29 + 0xb8) = 0;
      }
      if (((((lVar22 != 0) && (*(char *)(lVar22 + 0xe8) != '\0')) &&
           (*(char *)(lVar22 + 0x100) == '\0')) &&
          ((lVar29 != 0 && (*(char *)(lVar29 + 0xe8) != '\0')))) &&
         (*(char *)(lVar29 + 0xe9) == '\0')) {
        DG_Tweening_Sequence__DoInsert(lVar22,lVar29,*(undefined4 *)(lVar22 + 0xa0));
      }
      if (*(longlong *)(lVar24 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar32 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar24 + 0x10),0);
      lVar29 = DG_Tweening_ShortcutExtensions__DOScale(uVar32,uVar15,uVar14);
      if ((lVar29 != 0) && (*(char *)(lVar29 + 0xe8) != '\0')) {
        *(undefined4 *)(lVar29 + 0xb4) = 1;
        *(undefined8 *)(lVar29 + 0xb8) = 0;
      }
      if ((((lVar22 != 0) && (*(char *)(lVar22 + 0xe8) != '\0')) &&
          (*(char *)(lVar22 + 0x100) == '\0')) &&
         (((lVar29 != 0 && (*(char *)(lVar29 + 0xe8) != '\0')) && (*(char *)(lVar29 + 0xe9) == '\0')
          ))) {
        DG_Tweening_Sequence__DoInsert(lVar22,lVar29,*(undefined4 *)(lVar22 + 0xa0));
      }
      DG_Tweening_TweenSettingsExtensions__SetUpdate<object>
                (lVar22,1,Method_DG_Tweening_TweenSettingsExtensions_SetUpdate<Sequence>__);
      if (lVar22 == 0) {
LAB_181dd473b:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((*(char *)(lVar22 + 0xe8) == '\0') || (*(char *)(lVar22 + 0x100) != '\0')) {
        if (lVar22 == 0) goto LAB_181dd473b;
      }
      else {
        *(undefined1 *)(lVar22 + 0x9c) = 1;
      }
      uVar32 = *(undefined8 *)(lVar22 + 0x80);
      lVar29 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar11 = Method_RestaurantWaitOrderList_<>c__DisplayClass7_0_<UpdateMeg>b__0__;
      *(undefined8 *)(lVar29 + 0x10) =
           *Method_RestaurantWaitOrderList_<>c__DisplayClass7_0_<UpdateMeg>b__0__;
      *(undefined8 **)(lVar29 + 0x28) = puVar11;
      *(longlong *)(lVar29 + 0x20) = lVar24;
      plVar31 = (longlong *)System_Delegate__Combine(uVar32,lVar29,0);
      plVar25 = (longlong *)0x0;
      if (plVar31 != (longlong *)0x0) {
        if ((DG_Tweening_TweenCallback_c *)*plVar31 == DG_Tweening_TweenCallback_TypeInfo) {
          plVar25 = plVar31;
        }
        if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      *(longlong **)(lVar22 + 0x80) = plVar25;
      pRVar34 = local_e0;
      goto LAB_181dd3d63;
    }
    pRVar34 = local_e0;
  } while( true );
}


