// ==== RestaurantIceBox$$Show @ 1803f4fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantIceBox__Show(RestaurantIceBox_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
  (*DAT_1826ccce0)(lVar2);
  RestaurantIceBox__UpdateMeg(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantIceBox$$UpdateMeg @ 1803f5060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantIceBox__UpdateMeg(RestaurantIceBox_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  FrameWork_DataManager_o *pFVar4;
  UnityEngine_Transform_o *pUVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  UnityEngine_GameObject_o *pUVar7;
  RestaurantGameManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__int__o *pSVar8;
  ulonglong uVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  System_String_o *pSVar20;
  longlong lVar21;
  int iVar22;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar23;
  undefined4 local_res18 [2];
  System_Collections_Generic_Dictionary_int__CookBook__o *local_res20;
  undefined4 local_98 [4];
  undefined4 *local_88;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  ulonglong local_40;
  
  if (DAT_1826c3037 == '\0') {
    local_68 = (System_Collections_Generic_List_int__o *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3ac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3037 = '\x01';
  }
  local_88 = local_98;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)) {
    (__this->fields)._curMenuList = (pRVar3->fields).curMenuList;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)) {
      (__this->fields)._iceBoxDic = (pRVar3->fields).iceBoxDic;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar1->fields).m_DataManager, pFVar4 != (FrameWork_DataManager_o *)0x0)) {
        pSVar23 = (pFVar4->fields).cookBookDic;
        iVar22 = 0;
        local_res20 = pSVar23;
        while (pUVar5 = (__this->fields).curMenuContent, pUVar5 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826ca918 = pcVar13;
          }
          iVar11 = (*DAT_1826ca918)(pUVar5);
          if (iVar11 <= iVar22) {
            pSVar6 = (__this->fields)._curMenuList;
            if (pSVar6 != (System_Collections_Generic_List_int__o *)0x0) {
              uStack_44 = (pSVar6->fields)._version;
              lStack_60 = (ulonglong)uStack_44 << 0x20;
              local_58 = 0;
              local_68._0_4_ = SUB84(pSVar6,0);
              local_68._4_4_ = (undefined4)((ulonglong)pSVar6 >> 0x20);
              local_50 = (undefined4)local_68;
              uStack_4c = local_68._4_4_;
              uStack_48 = 0;
              local_40 = 0;
              local_68 = pSVar6;
              while( true ) {
                cVar10 = FUN_180003910(&local_50,
                                       Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                      );
                if (cVar10 == '\0') {
                  *local_88 = 0x234;
                  return;
                }
                lVar14 = FUN_18011e230(RestaurantIceBox_<>c__DisplayClass5_0_TypeInfo);
                uVar9 = local_40;
                if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                *(RestaurantIceBox_o **)(lVar14 + 0x18) = __this;
                if (pSVar23 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                uVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (local_res20,local_40 & 0xffffffff,
                                    Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Item__
                                   );
                *(undefined8 *)(lVar14 + 0x10) = uVar15;
                pUVar7 = (__this->fields).curMenuItemPre;
                pUVar5 = (__this->fields).curMenuContent;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                lVar16 = UnityEngine_Object__Instantiate<object>
                                   (pUVar7,pUVar5,
                                    Method_UnityEngine_Object_Instantiate<GameObject>__);
                if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                uVar12 = *(undefined4 *)(*(longlong *)(lVar14 + 0x10) + 0x10);
                uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar15 = System_Number__FormatInt32(uVar12,0,uVar15,0);
                if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                UnityEngine_Object__set_name(lVar16,uVar15,0);
                UnityEngine_GameObject__SetActive(lVar16,1,0);
                lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_78 = *puVar18;
                local_70 = *(undefined4 *)(puVar18 + 1);
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar13 == (code *)0x0) {
                    uVar15 = FUN_180116240(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826ca9c0 = pcVar13;
                }
                (*DAT_1826ca9c0)(lVar17,&local_78);
                lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar17 = UnityEngine_Transform__Find(lVar17,STR_MenuName_2736de8,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                plVar19 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                uVar15 = *(undefined8 *)(*(longlong *)(lVar14 + 0x10) + 0x18);
                if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0(0,uVar15);
                }
                (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar15,*(undefined8 *)(*plVar19 + 0x5e8));
                lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar17 = UnityEngine_Transform__Find(lVar17,STR_Price_26d6bf0,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                plVar19 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_res18[0] = *(undefined4 *)(*(longlong *)(lVar14 + 0x10) + 0x24);
                uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
                uVar15 = System_String__Concat(STR____27367d0,uVar15,0);
                if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar15);
                lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar17 = UnityEngine_Transform__Find(lVar17,STR_Info_2736be0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                plVar19 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                lVar17 = *(longlong *)(lVar14 + 0x10);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                uVar15 = *(undefined8 *)(lVar17 + 0x48);
                __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
                if (__this_00 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar20 = RestaurantGameManager__GetVegetableString
                                    (__this_00,*(System_Int32_array **)(lVar17 + 0x58),
                                     (MethodInfo *)0x0);
                uVar15 = System_String__Concat(uVar15,pSVar20,0);
                if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar15,*(undefined8 *)(*plVar19 + 0x5e8));
                uVar12 = 0;
                pSVar8 = (__this->fields)._iceBoxDic;
                if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                puVar18 = *(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                               + 0x18) + 0xc0) + 0x88);
                iVar22 = (*(code *)*puVar18)(pSVar8,uVar9 & 0xffffffff,puVar18);
                if (-1 < iVar22) {
                  pSVar8 = (__this->fields)._iceBoxDic;
                  if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  uVar12 = FUN_18000aba0(pSVar8,uVar9 & 0xffffffff);
                }
                lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar17 = UnityEngine_Transform__Find(lVar17,STR_Num_2736a00,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                plVar19 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar15 = System_Number__FormatInt32(uVar12,0,uVar15,0);
                if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar15,*(undefined8 *)(*plVar19 + 0x5e8));
                lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar17 = UnityEngine_Transform__Find(lVar17,STR_ButtonAdd_26d63d8,0);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar17 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar17,Method_UnityEngine_Component_GetComponent<Button>__);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar17 = *(longlong *)(lVar17 + 0xf8);
                lVar21 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar18 = Method_RestaurantIceBox_<>c__DisplayClass5_0_<UpdateMeg>b__0__;
                *(undefined8 *)(lVar21 + 0x10) =
                     *Method_RestaurantIceBox_<>c__DisplayClass5_0_<UpdateMeg>b__0__;
                *(undefined8 **)(lVar21 + 0x28) = puVar18;
                *(longlong *)(lVar21 + 0x20) = lVar14;
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                UnityEngine_Events_UnityEvent__AddListener(lVar17,lVar21,0);
                lVar16 = UnityEngine_GameObject__get_transform(lVar16,0);
                if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar16 = UnityEngine_Transform__Find(lVar16,STR_ButtonDel_2736428,0);
                if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar16,Method_UnityEngine_Component_GetComponent<Button>__);
                if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar16 = *(longlong *)(lVar16 + 0xf8);
                lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar18 = Method_RestaurantIceBox_<>c__DisplayClass5_0_<UpdateMeg>b__1__;
                *(undefined8 *)(lVar17 + 0x10) =
                     *Method_RestaurantIceBox_<>c__DisplayClass5_0_<UpdateMeg>b__1__;
                *(undefined8 **)(lVar17 + 0x28) = puVar18;
                *(longlong *)(lVar17 + 0x20) = lVar14;
                if (lVar16 == 0) break;
                UnityEngine_Events_UnityEvent__AddListener(lVar16,lVar17,0);
                pSVar23 = local_res20;
              }
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            break;
          }
          pUVar5 = (__this->fields).curMenuContent;
          if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cac48 = pcVar13;
          }
          lVar14 = (*DAT_1826cac48)(pUVar5);
          if (lVar14 == 0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cda70 = pcVar13;
          }
          uVar15 = (*DAT_1826cda70)(lVar14);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar15);
          iVar22 = iVar22 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantIceBox$$AddIceBox @ 1803f5900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantIceBox__AddIceBox(RestaurantIceBox_o *__this,CookBook_o *item,MethodInfo *method)

{
  int32_t id;
  RestaurantGameManager_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fdf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fdf = '\x01';
  }
  __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if ((item != (CookBook_o *)0x0) && (__this_00 != (RestaurantGameManager_o *)0x0)) {
    RestaurantGameManager__TryUseVegeTable
              (__this_00,(item->fields).recipeList,true,(MethodInfo *)0x0);
    id = (item->fields).cookID;
    if (RestaurantGameManager_TypeInfo->static_fields->SP != (RestaurantGameManager_o *)0x0) {
      if (DAT_1826c2fcf == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2a8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2ac + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c2fcf = '\x01';
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
          && (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)) &&
         (pSVar4 = (pRVar3->fields).iceBoxDic,
         pSVar4 != (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                    + 0xc0) + 0x88);
        iVar5 = (*(code *)*puVar7)(pSVar4,id,puVar7);
        if (iVar5 < 0) {
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0
                      ) + 0x90);
          uVar6 = 2;
          iVar5 = 1;
        }
        else {
          iVar5 = FUN_18000aba0(pSVar4,id);
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                      0xc0) + 0x90);
          iVar5 = iVar5 + 1;
          uVar6 = 1;
        }
        (*(code *)*puVar7)(pSVar4,id,iVar5,uVar6,puVar7);
        RestaurantIceBox__UpdateItem(__this,id,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantIceBox$$ReduceIceBox @ 1803f5b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantIceBox__ReduceIceBox(RestaurantIceBox_o *__this,CookBook_o *item,MethodInfo *method)

{
  int32_t id;
  System_Collections_Generic_Dictionary_int__int__o *pSVar1;
  undefined8 *puVar2;
  RestaurantGameManager_o *__this_00;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fc5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f39c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc5 = '\x01';
  }
  if (item != (CookBook_o *)0x0) {
    id = (item->fields).cookID;
    pSVar1 = (__this->fields)._iceBoxDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) +
                  0xc0) + 0x88);
      iVar3 = (*(code *)*puVar2)(pSVar1,id,puVar2);
      if (iVar3 < 0) {
        return;
      }
      pSVar1 = (__this->fields)._iceBoxDic;
      if (pSVar1 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        iVar3 = FUN_18000aba0(pSVar1,id);
        if (iVar3 < 1) {
          return;
        }
        pSVar1 = (__this->fields)._iceBoxDic;
        if (pSVar1 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
          iVar3 = FUN_18000aba0(pSVar1,id);
          puVar2 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                      0xc0) + 0x90);
          (*(code *)*puVar2)(pSVar1,id,iVar3 + -1,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__
                                              + 0x18) >> 8),1),puVar2);
          RestaurantIceBox__UpdateItem(__this,id,(MethodInfo *)0x0);
          __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
          if (__this_00 != (RestaurantGameManager_o *)0x0) {
            RestaurantGameManager__AddVegeTable
                      (__this_00,(item->fields).recipeList,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantIceBox$$UpdateItem @ 1803f5c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantIceBox__UpdateItem(RestaurantIceBox_o *__this,int32_t id,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c300f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c300f = '\x01';
  }
  pUVar1 = (__this->fields).curMenuContent;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar5 = System_Number__FormatInt32(id,0,uVar5,0);
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar6 = UnityEngine_Transform__Find(pUVar1,uVar5,0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(lVar6,0,0);
    if (cVar3 == '\0') {
      return;
    }
    if ((lVar6 != 0) && (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Num_2736a00,0), lVar6 != 0))
    {
      plVar7 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
      pSVar2 = (__this->fields)._iceBoxDic;
      if (pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        uVar4 = FUN_18000aba0(pSVar2,id);
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatInt32(uVar4,0,uVar5,0);
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar5,*(undefined8 *)(*plVar7 + 0x5e8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantIceBox.<>c__DisplayClass5_0$$<UpdateMeg>b__0 @ 1803f5de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantIceBox_<>c__DisplayClass5_0__<UpdateMeg>b__0
               (RestaurantIceBox___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  RestaurantIceBox_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (RestaurantIceBox_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantIceBox__AddIceBox(__this_00,(__this->fields).item,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantIceBox.<>c__DisplayClass5_0$$<UpdateMeg>b__1 @ 1803f5e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantIceBox_<>c__DisplayClass5_0__<UpdateMeg>b__1
               (RestaurantIceBox___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  int32_t id;
  RestaurantIceBox_o *__this_00;
  CookBook_o *pCVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  undefined8 *puVar3;
  RestaurantGameManager_o *__this_01;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  __this_00 = (__this->fields).__4__this;
  pCVar1 = (__this->fields).item;
  if (__this_00 != (RestaurantIceBox_o *)0x0) {
    if (DAT_1826c2fc5 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f39c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c2fc5 = '\x01';
    }
    if (pCVar1 != (CookBook_o *)0x0) {
      id = (pCVar1->fields).cookID;
      pSVar2 = (__this_00->fields)._iceBoxDic;
      if (pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                    + 0xc0) + 0x88);
        iVar4 = (*(code *)*puVar3)(pSVar2,id,puVar3);
        if (iVar4 < 0) {
          return;
        }
        pSVar2 = (__this_00->fields)._iceBoxDic;
        if (pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
          iVar4 = FUN_18000aba0(pSVar2,id);
          if (iVar4 < 1) {
            return;
          }
          pSVar2 = (__this_00->fields)._iceBoxDic;
          if (pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
            iVar4 = FUN_18000aba0(pSVar2,id);
            puVar3 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                        + 0xc0) + 0x90);
            (*(code *)*puVar3)(pSVar2,id,iVar4 + -1,1,puVar3);
            RestaurantIceBox__UpdateItem(__this_00,id,(MethodInfo *)0x0);
            __this_01 = RestaurantGameManager_TypeInfo->static_fields->SP;
            if (__this_01 != (RestaurantGameManager_o *)0x0) {
              RestaurantGameManager__AddVegeTable
                        (__this_01,(pCVar1->fields).recipeList,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


