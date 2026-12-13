// ==== BillPanel$$HidePanel @ 1806e52b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BillPanel__HidePanel(BillPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  StallSystem_o *pSVar5;
  System_Collections_Generic_List_ItemSellInfo__o *pSVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc340 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41dd = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_MessageManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
    pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pSVar7 != (System_Object_array *)0x0) {
      if (pIVar8 != (Il2CppObject *)0x0) {
        lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class);
        if (lVar9 == 0) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
      }
      if ((int)pSVar7->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar7->m_Items[0] = pIVar8;
      if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0x138a,pSVar7,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          pFVar3 = (pFVar2->fields).m_MessageManager;
          pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res18[0] = local_res18[0] & 0xffffff00;
          pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
          if (pSVar7 != (System_Object_array *)0x0) {
            if (pIVar8 != (Il2CppObject *)0x0) {
              lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class);
              if (lVar9 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
            }
            if ((int)pSVar7->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar7->m_Items[0] = pIVar8;
            if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0x138b,pSVar7,(MethodInfo *)0x0)
              ;
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar2->fields).m_UIManager,
                 __this_00 != (FrameWork_UIManager_o *)0x0)) {
                FrameWork_UIManager__UnloadPanel(__this_00,0x29,(MethodInfo *)0x0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (((pFVar4 = (pFVar2->fields).m_PlayerManager,
                     pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
                     (pSVar5 = (pFVar4->fields).GetStallSystem, pSVar5 != (StallSystem_o *)0x0)) &&
                    (pSVar6 = (pSVar5->fields).itemSellInfoList,
                    pSVar6 != (System_Collections_Generic_List_ItemSellInfo__o *)0x0)))) {
                  if (0 < (pSVar6->fields)._size) {
                    System_Array__Clear((pSVar6->fields)._items,0);
                    (pSVar6->fields)._size = 0;
                  }
                  piVar1 = &(pSVar6->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                    pFVar3 = (pFVar2->fields).m_MessageManager;
                    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar4 = (pFVar2->fields).m_PlayerManager,
                        pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                       (pSVar5 = (pFVar4->fields).GetStallSystem, pSVar5 != (StallSystem_o *)0x0)) {
                      local_res18[0] = (pSVar5->fields).jumpTime;
                      pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                      if (pSVar7 != (System_Object_array *)0x0) {
                        if (pIVar8 != (Il2CppObject *)0x0) {
                          lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class);
                          if (lVar9 == 0) {
                            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                        }
                        if ((int)pSVar7->max_length == 0) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pSVar7->m_Items[0] = pIVar8;
                        local_res18[0] = local_res18[0] & 0xffffff00;
                        pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
                        if (pIVar8 != (Il2CppObject *)0x0) {
                          lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class);
                          if (lVar9 == 0) {
                            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                        }
                        if ((uint)pSVar7->max_length < 2) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pSVar7->m_Items[1] = pIVar8;
                        local_res18[0] = 0;
                        pIVar8 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
                        if (pIVar8 != (Il2CppObject *)0x0) {
                          lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class);
                          if (lVar9 == 0) {
                            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                        }
                        if ((uint)pSVar7->max_length < 3) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pSVar7->m_Items[2] = pIVar8;
                        if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (pFVar3,0xbba,pSVar7,(MethodInfo *)0x0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BillPanel$$OnInit @ 1806e5710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BillPanel__OnInit(BillPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c416e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc348 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc34c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c416e = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).confirmBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).confirmBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_BillPanel_<OnInit>b__13_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_BillPanel_<OnInit>b__13_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(BillPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BillPanel$$ShowPanel @ 1806e5800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BillPanel__ShowPanel(BillPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  StallSystem_o *pSVar4;
  FrameWork_MessageManager_o *pFVar5;
  FrameWork_DataManager_o *__this_00;
  StallModel_o *pSVar6;
  System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *pSVar7;
  PlayerConf_o *pPVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  FriendInfo_o *pFVar11;
  longlong lVar12;
  System_Collections_Generic_List_BillPanel_BillItemInfo__o *pSVar13;
  longlong *plVar14;
  FrameWork_knapsackManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  char cVar20;
  bool bVar21;
  int32_t iVar22;
  int iVar23;
  int iVar24;
  System_Object_array *pSVar25;
  Il2CppObject *pIVar26;
  longlong lVar27;
  StallPlaceConfig_o *pSVar28;
  System_Collections_Generic_List_ItemSellInfo__o *pSVar29;
  UnityEngine_GameObject_o *pUVar30;
  UnityEngine_Transform_o *pUVar31;
  undefined8 uVar32;
  LanguageTools_o *pLVar33;
  longlong lVar34;
  System_String_o *pSVar35;
  System_Object_array *pSVar36;
  LanguageTools_o *pLVar37;
  System_String_StaticFields SVar38;
  UnityEngine_UI_Text_o *pUVar39;
  uint16_t *puVar40;
  int iVar41;
  System_Collections_Generic_List_ItemSellInfo__o *pSVar42;
  UnityEngine_UI_Text_o **ppUVar43;
  uint16_t *puVar44;
  undefined8 *puVar45;
  uint uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float f;
  uint local_res10 [2];
  System_String_StaticFields local_res20;
  System_Collections_Generic_List_ItemSellInfo__o local_178;
  System_Collections_Generic_List_ItemSellInfo__o *local_150;
  undefined4 local_148;
  undefined4 local_144;
  System_Collections_Generic_List_ItemSellInfo__o *local_140;
  longlong local_138;
  System_Collections_Generic_List_ItemSellInfo__o *local_130;
  int32_t local_128;
  int32_t local_124;
  BillPanel_o *local_120;
  System_Collections_Generic_List_ItemSellInfo__o *local_118;
  ulonglong uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  System_Collections_Generic_List_ItemSellInfo__o *local_f8;
  ulonglong uStack_f0;
  longlong local_e8;
  undefined8 uStack_e0;
  float *local_d8;
  int32_t *local_d0;
  BillPanel_o *local_c8;
  
  local_120 = __this;
  local_c8 = __this;
  if (DAT_1826c41b4 == '\0') {
    local_118 = (System_Collections_Generic_List_ItemSellInfo__o *)0x0;
    uStack_110 = 0;
    local_108 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 50000 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc354 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b4 = '\x01';
  }
  local_138 = 0x20;
  local_150 = &local_178;
  local_148 = 0xffffffff;
  local_140 = local_150;
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  fVar47 = DAT_182365f50;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806e728d;
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1806e728d;
  pSVar4 = (pFVar3->fields).GetStallSystem;
  if (pSVar4 == (StallSystem_o *)0x0) goto LAB_1806e728d;
  iVar24 = (pSVar4->fields).jumpTime;
  if (iVar24 == 1) {
LAB_1806e5973:
    fVar49 = DAT_182365f50;
  }
  else if (iVar24 == 2) {
    fVar49 = DAT_182365fc8;
  }
  else if (iVar24 == 3) {
    fVar49 = DAT_182366018;
  }
  else {
    if (iVar24 != 4) goto LAB_1806e5973;
    fVar49 = DAT_18236609c;
  }
  pFVar5 = (pFVar2->fields).m_MessageManager;
  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10[0] = local_res10[0] & 0xffffff00;
  pIVar26 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
  if (pSVar25 == (System_Object_array *)0x0) goto LAB_1806e728d;
  if ((pIVar26 != (Il2CppObject *)0x0) &&
     (lVar27 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar27 == 0)) {
    uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  if ((int)pSVar25->max_length == 0) {
    uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  pSVar25->m_Items[0] = pIVar26;
  if (pFVar5 == (FrameWork_MessageManager_o *)0x0) goto LAB_1806e728d;
  FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0x138a,pSVar25,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806e728d;
  pFVar5 = (pFVar2->fields).m_MessageManager;
  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
  pIVar26 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
  if (pSVar25 == (System_Object_array *)0x0) goto LAB_1806e728d;
  if ((pIVar26 != (Il2CppObject *)0x0) &&
     (lVar27 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar27 == 0)) {
    uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  if ((int)pSVar25->max_length == 0) {
    uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  pSVar25->m_Items[0] = pIVar26;
  if (pFVar5 == (FrameWork_MessageManager_o *)0x0) goto LAB_1806e728d;
  FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0x138b,pSVar25,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806e728d;
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1806e728d;
  pSVar4 = (pFVar3->fields).GetStallSystem;
  if (pSVar4 == (StallSystem_o *)0x0) goto LAB_1806e728d;
  pSVar29 = (pSVar4->fields).itemSellInfoList;
  local_d8 = &(__this->fields).totalshouru;
  *local_d8 = 0.0;
  local_130 = pSVar29;
  if (pSVar29 == (System_Collections_Generic_List_ItemSellInfo__o *)0x0) goto LAB_1806e728d;
  local_d0 = &(pSVar29->fields)._size;
  if (*local_d0 < 1) {
    return;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806e728d;
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1806e728d;
  pSVar4 = (pFVar3->fields).GetStallSystem;
  if (pSVar4 == (StallSystem_o *)0x0) goto LAB_1806e728d;
  iVar22 = (pSVar4->fields).curDayPlaceId;
  local_res20.Empty._0_4_ = (float)iVar22;
  __this_00 = (pFVar2->fields).m_DataManager;
  local_178.fields._syncRoot._0_4_ = iVar22;
  local_128 = iVar22;
  local_124 = iVar22;
  if (__this_00 == (FrameWork_DataManager_o *)0x0) goto LAB_1806e728d;
  pSVar28 = FrameWork_DataManager__GetStallPlaceConfig(__this_00,iVar22,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806e728d;
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1806e728d;
  pSVar4 = (pFVar3->fields).GetStallSystem;
  if (pSVar4 == (StallSystem_o *)0x0) goto LAB_1806e728d;
  pSVar6 = (pSVar4->fields).stallModel;
  if (pSVar6 == (StallModel_o *)0x0) goto LAB_1806e728d;
  pSVar7 = (pSVar6->fields).stallPlaceSat;
  if (pSVar7 == (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0)
  goto LAB_1806e728d;
  lVar27 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar7,iVar22);
  fVar18 = DAT_182365db4;
  fVar17 = DAT_182365d18;
  fVar16 = DAT_182365cd4;
  fVar15 = DAT_182365c88;
  f = 0.0;
  local_144 = 0;
  uStack_110 = (ulonglong)(uint)(pSVar29->fields)._version << 0x20;
  local_108 = 0;
  uStack_f0 = uStack_110;
  local_e8 = 0;
  local_118 = pSVar29;
  local_f8 = pSVar29;
  while( true ) {
    cVar20 = FUN_180c27ae0(&local_f8);
    lVar12 = local_e8;
    pSVar29 = local_150;
    if (cVar20 == '\0') break;
    if (local_e8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(local_e8 + 0x2c) = 0;
    *(undefined4 *)(local_e8 + 0x1c) = 0;
    if (pSVar28 == (StallPlaceConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar34 = *(longlong *)(local_e8 + 0x10);
    if ((pSVar28->fields).placeID == 1) {
      if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = *(int *)(lVar34 + 0x44);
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
      pPVar8 = (pFVar3->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar22 = PlayerConf__get_Morality(pPVar8,(MethodInfo *)0x0);
      if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar41 = *(int *)(lVar27 + 0x10);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar23 = UnityEngine_Mathf__CeilToInt
                         (((float)iVar22 * fVar15 + fVar47) * (float)(iVar23 * iVar24) * fVar18 *
                          (float)iVar41 * fVar15);
    }
    else {
      if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar28->fields).saleItemTypeList == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar20 = FUN_180002540();
      lVar34 = *(longlong *)(lVar12 + 0x10);
      if (cVar20 == '\0') {
        if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = *(int *)(lVar34 + 0x44);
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
        pPVar8 = (pFVar3->fields).PlayerConf;
        if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar22 = PlayerConf__get_Morality(pPVar8,(MethodInfo *)0x0);
        if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar41 = *(int *)(lVar27 + 0x10);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar48 = (float)iVar23 * fVar17;
      }
      else {
        if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = *(int *)(lVar34 + 0x44);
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
        pPVar8 = (pFVar3->fields).PlayerConf;
        if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar22 = PlayerConf__get_Morality(pPVar8,(MethodInfo *)0x0);
        if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar41 = *(int *)(lVar27 + 0x10);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar48 = (float)iVar23 * fVar49;
      }
      iVar23 = UnityEngine_Mathf__CeilToInt
                         (((float)iVar22 * fVar15 + fVar47) * fVar48 * (float)iVar41 * fVar15);
    }
    if (iVar23 < 1) {
      iVar23 = UnityEngine_Random__RandomRangeInt(0);
    }
    lVar34 = *(longlong *)(lVar12 + 0x10);
    if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar34 + 0x20) == 5) {
      iVar23 = *(int *)(lVar34 + 0x44);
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
      pSVar4 = (pFVar3->fields).GetStallSystem;
      if (pSVar4 == (StallSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar21 = StallSystem__IsRainDay(pSVar4,(MethodInfo *)0x0);
      if (!bVar21) {
        iVar23 = UnityEngine_Random__RandomRangeInt(0,2);
      }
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
    pPVar9 = (pFVar3->fields).GetPlayerDataSystem;
    if (pPVar9 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar22 = PlayerDataSystem__GetAbilityValue(pPVar9,0x3fd,(MethodInfo *)0x0);
    iVar23 = (int)(((float)iVar22 * fVar16 + fVar47) * (float)iVar23);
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
    pPVar9 = (pFVar3->fields).GetPlayerDataSystem;
    if (pPVar9 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar10 = (pPVar9->fields).model;
    if (pPVar10 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar11 = (pPVar10->fields).curFriend;
    if ((pFVar11 != (FriendInfo_o *)0x0) && ((pFVar11->fields).npcid == 0x2775)) {
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar23 = UnityEngine_Mathf__CeilToInt((float)iVar23 * DAT_182365fc8,0);
    }
    iVar41 = *(int *)(lVar12 + 0x18);
    if (iVar23 <= *(int *)(lVar12 + 0x18)) {
      iVar41 = iVar23;
    }
    *(int *)(lVar12 + 0x1c) = iVar41;
    *(undefined1 *)(lVar12 + 0x30) = 0;
  }
  local_res10[0] = 0;
  local_148 = 0;
  *(undefined4 *)&local_150->klass = 0x34c;
  pSVar42 = local_130;
  lVar27 = 0x20;
  iVar24 = (int)local_res20.Empty._0_4_;
  if (*(int *)&pSVar29->klass == 0x34c) {
    local_res10[0] = 0xffffffff;
  }
  pSVar29 = (System_Collections_Generic_List_ItemSellInfo__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
  local_140 = pSVar29;
  if (pSVar29 == (System_Collections_Generic_List_ItemSellInfo__o *)0x0) goto LAB_1806e728d;
  puVar45 = (undefined8 *)
            **(undefined8 **)
              (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18)
              + 0xc0);
  (*(code *)*puVar45)(pSVar29,0,0,puVar45);
  iVar23 = 0;
  for (uVar46 = 0; (int)uVar46 < *local_d0; uVar46 = uVar46 + 1) {
    if ((uint)*local_d0 <= uVar46) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar12 = *(longlong *)((longlong)((pSVar42->fields)._items)->m_Items + lVar27 + -0x20);
    if (lVar12 == 0) goto LAB_1806e728d;
    if (0 < *(int *)(lVar12 + 0x1c)) {
      if ((local_128 != 1) && (iVar24 != 6)) {
        if (*(longlong *)(lVar12 + 0x10) == 0) goto LAB_1806e728d;
        iVar24 = *(int *)(*(longlong *)(lVar12 + 0x10) + 0x20);
        if (iVar24 != 5) {
          puVar45 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                         0x18) + 0xc0) + 0x88);
          iVar24 = (*(code *)*puVar45)(pSVar29,iVar24,puVar45);
          lVar27 = *(longlong *)(lVar12 + 0x10);
          if (iVar24 < 0) {
            if (lVar27 == 0) goto LAB_1806e728d;
            puVar45 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                         0xc0) + 0x90);
            uVar32 = 2;
            iVar24 = *(int *)(lVar12 + 0x1c);
            uVar1 = *(undefined4 *)(lVar27 + 0x20);
          }
          else {
            if (lVar27 == 0) goto LAB_1806e728d;
            uVar1 = *(undefined4 *)(lVar27 + 0x20);
            iVar24 = FUN_18000aba0(pSVar29,uVar1);
            puVar45 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18
                           ) + 0xc0) + 0x90);
            iVar24 = *(int *)(lVar12 + 0x1c) + iVar24;
            uVar32 = 1;
          }
          (*(code *)*puVar45)(pSVar29,uVar1,iVar24,uVar32,puVar45);
        }
      }
      pUVar30 = (__this->fields).childPrefab;
      pUVar31 = (__this->fields).childParentTransform;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar30 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar30,pUVar31)
      ;
      local_178.fields._syncRoot._0_4_ = iVar23 + 1;
      lVar27 = FUN_18011e230(BillPanel_BillItemInfo_TypeInfo);
      pUVar31 = UIFindHelper__FindDeepChild(pUVar30,STR_num_26de960,(MethodInfo *)0x0);
      if ((pUVar31 == (UnityEngine_Transform_o *)0x0) ||
         (uVar32 = UnityEngine_Component__GetComponent<Renderer>
                             (pUVar31,Method_UnityEngine_Component_GetComponent<Text>__),
         lVar27 == 0)) goto LAB_1806e728d;
      *(undefined8 *)(lVar27 + 0x10) = uVar32;
      pUVar31 = UIFindHelper__FindDeepChild(pUVar30,STR_singprice_26d8dc8,(MethodInfo *)0x0);
      if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e728d;
      uVar32 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar31,Method_UnityEngine_Component_GetComponent<Text>__);
      *(undefined8 *)(lVar27 + 0x18) = uVar32;
      pUVar31 = UIFindHelper__FindDeepChild(pUVar30,STR_totalprice_26d92b0,(MethodInfo *)0x0);
      if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e728d;
      uVar32 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar31,Method_UnityEngine_Component_GetComponent<Text>__);
      *(undefined8 *)(lVar27 + 0x20) = uVar32;
      pUVar31 = UIFindHelper__FindDeepChild(pUVar30,STR_name_270a400,(MethodInfo *)0x0);
      if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e728d;
      uVar32 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar31,Method_UnityEngine_Component_GetComponent<Text>__);
      *(undefined8 *)(lVar27 + 0x28) = uVar32;
      if (pUVar30 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806e728d;
      *(UnityEngine_GameObject_o **)(lVar27 + 0x30) = pUVar30;
      UnityEngine_GameObject__SetActive(pUVar30,1,0);
      pSVar13 = (__this->fields).billItemInfos;
      if (pSVar13 == (System_Collections_Generic_List_BillPanel_BillItemInfo__o *)0x0)
      goto LAB_1806e728d;
      System_Collections_Generic_List<lossItemInfo>__Add(pSVar13,lVar27);
      plVar14 = *(longlong **)(lVar27 + 0x28);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar33 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((*(longlong *)(lVar12 + 0x10) == 0) ||
         (pIVar26 = *(Il2CppObject **)(*(longlong *)(lVar12 + 0x10) + 0x18),
         pSVar25 == (System_Object_array *)0x0)) goto LAB_1806e728d;
      if ((pIVar26 != (Il2CppObject *)0x0) &&
         (lVar34 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar34 == 0))
      {
        uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar32,0);
      }
      if ((int)pSVar25->max_length == 0) {
        uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar32,0);
      }
      pSVar25->m_Items[0] = pIVar26;
      if ((pLVar33 == (LanguageTools_o *)0x0) ||
         (pSVar35 = LanguageTools__GetLanguage(pLVar33,pSVar25,(MethodInfo *)0x0),
         plVar14 == (longlong *)0x0)) goto LAB_1806e728d;
      (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar35,*(undefined8 *)(*plVar14 + 0x5e8));
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806e728d;
      __this_01 = (pFVar2->fields).m_KnapsackManager;
      if ((*(longlong *)(lVar12 + 0x10) == 0) || (__this_01 == (FrameWork_knapsackManager_o *)0x0))
      goto LAB_1806e728d;
      FrameWork_knapsackManager__RemoveItem
                (__this_01,*(int32_t *)(*(longlong *)(lVar12 + 0x10) + 0x10),
                 (float)*(int *)(lVar12 + 0x1c),(MethodInfo *)0x0);
      plVar14 = *(longlong **)(lVar27 + 0x10);
      uVar1 = *(undefined4 *)(lVar12 + 0x1c);
      uVar32 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar32 = System_Number__FormatInt32(uVar1,0,uVar32,0);
      if (plVar14 == (longlong *)0x0) goto LAB_1806e728d;
      (**(code **)(*plVar14 + 0x5e0))(plVar14,uVar32,*(undefined8 *)(*plVar14 + 0x5e8));
      fVar47 = *(float *)(lVar12 + 0x20);
      iVar24 = *(int *)(lVar12 + 0x1c);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar47 = Tools__FloatToN2((float)iVar24 * fVar47,(MethodInfo *)0x0);
      *(float *)(lVar12 + 0x24) = fVar47;
      lVar34 = *(longlong *)(lVar12 + 0x10);
      if (lVar34 == 0) goto LAB_1806e728d;
      *(float *)(lVar12 + 0x28) =
           (float)((*(int *)(lVar34 + 0x34) - *(int *)(lVar34 + 0x30)) * *(int *)(lVar12 + 0x1c));
      plVar14 = *(longlong **)(lVar27 + 0x18);
      Tools__FloatToN2(*(float *)(lVar12 + 0x20),(MethodInfo *)0x0);
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar32 = System_Number__FormatSingle();
      if (plVar14 == (longlong *)0x0) goto LAB_1806e728d;
      (**(code **)(*plVar14 + 0x5e0))(plVar14,uVar32,*(undefined8 *)(*plVar14 + 0x5e8));
      plVar14 = *(longlong **)(lVar27 + 0x20);
      Tools__FloatToN2(*(float *)(lVar12 + 0x24),(MethodInfo *)0x0);
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar32 = System_Number__FormatSingle();
      if (plVar14 == (longlong *)0x0) goto LAB_1806e728d;
      (**(code **)(*plVar14 + 0x5e0))(plVar14,uVar32);
      *local_d8 = *(float *)(lVar12 + 0x24) + *local_d8;
      f = f + *(float *)(lVar12 + 0x28);
      lVar27 = local_138;
      pSVar29 = local_140;
      iVar24 = (int)local_res20.Empty._0_4_;
      iVar23 = (int32_t)local_178.fields._syncRoot;
    }
    lVar27 = lVar27 + 8;
    pSVar42 = local_130;
    local_138 = lVar27;
  }
  if (iVar23 < 1) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806e728d;
    __this_02 = (pFVar2->fields).m_UIManager;
    pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar33 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar36 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar36 == (System_Object_array *)0x0) goto LAB_1806e728d;
    if ((STR____________26d8cd0 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR____________26d8cd0,(((pSVar36->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    if ((int)pSVar36->max_length == 0) {
      uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    pSVar36->m_Items[0] = STR____________26d8cd0;
    if ((pLVar33 == (LanguageTools_o *)0x0) ||
       (pSVar35 = LanguageTools__GetLanguage(pLVar33,pSVar36,(MethodInfo *)0x0),
       pSVar25 == (System_Object_array *)0x0)) goto LAB_1806e728d;
    if ((pSVar35 != (System_String_o *)0x0) &&
       (lVar27 = FUN_18011e180(pSVar35,(((pSVar25->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    if ((int)pSVar25->max_length == 0) {
      uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    pSVar25->m_Items[0] = (Il2CppObject *)pSVar35;
    if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_1806e728d;
    FrameWork_UIManager__ShowPanel(__this_02,0xc,true,pSVar25,(MethodInfo *)0x0);
    pSVar29 = local_140;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pSVar4 = (pFVar3->fields).GetStallSystem, pSVar4 == (StallSystem_o *)0x0)) goto LAB_1806e728d;
  StallSystem__ReduceStallSatValue(pSVar4,local_124,(MethodInfo *)0x0);
  pUVar39 = (__this->fields).totalshouruTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar33 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar25 == (System_Object_array *)0x0) goto LAB_1806e728d;
  if ((STR_____2736a80 != (Il2CppObject *)0x0) &&
     (lVar27 = FUN_18011e180(STR_____2736a80,(((pSVar25->obj).klass)->_1).element_class),
     lVar27 == 0)) {
    uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  if ((int)pSVar25->max_length == 0) {
    uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  pSVar25->m_Items[0] = STR_____2736a80;
  if (pLVar33 == (LanguageTools_o *)0x0) goto LAB_1806e728d;
  pSVar35 = LanguageTools__GetLanguage(pLVar33,pSVar25,(MethodInfo *)0x0);
  pfVar19 = local_d8;
  fVar47 = *local_d8;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar47 = Tools__FloatToN2(fVar47,(MethodInfo *)0x0);
  local_res20.Empty._0_4_ = fVar47;
  uVar32 = FUN_18011de60(float_TypeInfo,&local_res20);
  uVar32 = System_String__Concat(pSVar35,STR____26f54a0,uVar32,0);
  if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806e728d;
  (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar32);
  pUVar39 = (__this->fields).purchasingcostTxt;
  pLVar33 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar25 == (System_Object_array *)0x0) goto LAB_1806e728d;
  if ((STR______26d91b8 != (Il2CppObject *)0x0) &&
     (lVar27 = FUN_18011e180(STR______26d91b8,(((pSVar25->obj).klass)->_1).element_class),
     lVar27 == 0)) {
    uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  if ((int)pSVar25->max_length == 0) {
    uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  pSVar25->m_Items[0] = STR______26d91b8;
  if (pLVar33 == (LanguageTools_o *)0x0) goto LAB_1806e728d;
  pSVar35 = LanguageTools__GetLanguage(pLVar33,pSVar25,(MethodInfo *)0x0);
  fVar47 = Tools__FloatToN2(f,(MethodInfo *)0x0);
  local_res20.Empty._0_4_ = fVar47;
  uVar32 = FUN_18011de60(float_TypeInfo,&local_res20);
  uVar32 = System_String__Concat(pSVar35,STR____26f54a0,uVar32,0);
  if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806e728d;
  (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar32);
  pUVar39 = (__this->fields).profitTxt;
  pLVar33 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar25 == (System_Object_array *)0x0) goto LAB_1806e728d;
  if ((STR____26d5f40 != (Il2CppObject *)0x0) &&
     (lVar27 = FUN_18011e180(STR____26d5f40,(((pSVar25->obj).klass)->_1).element_class), lVar27 == 0
     )) {
    uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  if ((int)pSVar25->max_length == 0) {
    uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar32,0);
  }
  pSVar25->m_Items[0] = STR____26d5f40;
  if (pLVar33 == (LanguageTools_o *)0x0) goto LAB_1806e728d;
  pSVar35 = LanguageTools__GetLanguage(pLVar33,pSVar25,(MethodInfo *)0x0);
  fVar47 = Tools__FloatToN2(*pfVar19 - f,(MethodInfo *)0x0);
  local_res20.Empty._0_4_ = fVar47;
  uVar32 = FUN_18011de60(float_TypeInfo,&local_res20);
  uVar32 = System_String__Concat(pSVar35,STR____26f54a0,uVar32,0);
  if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806e728d;
  (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar32);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar9 = (pFVar3->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0))
  goto LAB_1806e728d;
  PlayerDataSystem__SetAchivemntTargetAddValue(pPVar9,1,*pfVar19,(MethodInfo *)0x0);
  if (*(int *)&(pSVar29->fields)._syncRoot - *(int *)((longlong)&pSVar29[1].klass + 4) < 1) {
    pUVar39 = (__this->fields).Tipsongoodsales;
  }
  else {
    SVar38.Empty = string_TypeInfo->static_fields->Empty;
    uStack_e0 = 2;
    uStack_f0 = (ulonglong)*(uint *)((longlong)&(pSVar29->fields)._syncRoot + 4);
    local_e8 = 0;
    uStack_110 = uStack_f0;
    local_108 = 0;
    uStack_100 = 2;
    local_res20.Empty = SVar38.Empty;
    local_118 = pSVar29;
    local_f8 = pSVar29;
    do {
      do {
        cVar20 = FUN_181264c70(&local_118);
        if (cVar20 == '\0') {
          *(undefined4 *)((longlong)&local_150->klass + (longlong)(int)local_res10[0] * 4 + 4) =
               0x856;
          goto LAB_1806e7171;
        }
      } while ((int)((ulonglong)local_108 >> 0x20) < 0x15);
      iVar24 = (int)local_108;
      if (iVar24 == 1) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar33 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR__0_________26d9220 != (Il2CppObject *)0x0) &&
           (lVar27 = FUN_18011e180(STR__0_________26d9220,(((pSVar25->obj).klass)->_1).element_class
                                  ), lVar27 == 0)) {
          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pSVar25->m_Items[0] = STR__0_________26d9220;
        pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar36 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar36 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____26d9268 != (Il2CppObject *)0x0) &&
           (lVar27 = FUN_18011e180(STR____26d9268,(((pSVar36->obj).klass)->_1).element_class),
           lVar27 == 0)) {
          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        if ((int)pSVar36->max_length == 0) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pSVar36->m_Items[0] = STR____26d9268;
        if (pLVar37 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar35 = LanguageTools__GetLanguage(pLVar37,pSVar36,(MethodInfo *)0x0);
        if ((pSVar35 != (System_String_o *)0x0) &&
           (lVar27 = FUN_18011e180(pSVar35,(((pSVar25->obj).klass)->_1).element_class), lVar27 == 0)
           ) {
          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        if ((uint)pSVar25->max_length < 2) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pSVar25->m_Items[1] = (Il2CppObject *)pSVar35;
        if (pLVar33 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar35 = LanguageTools__GetLanguage(pLVar33,pSVar25,(MethodInfo *)0x0);
        SVar38.Empty = (System_String_o *)System_String__Concat(pSVar35,STR___2705610,0);
        *(undefined4 *)((longlong)&local_150->klass + (longlong)(int)local_res10[0] * 4 + 4) = 0x856
        ;
        local_res20.Empty = SVar38.Empty;
        goto LAB_1806e7171;
      }
      if (iVar24 == 2) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar33 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR__0_________26d9220 != (Il2CppObject *)0x0) &&
           (lVar27 = FUN_18011e180(STR__0_________26d9220,(((pSVar25->obj).klass)->_1).element_class
                                  ), lVar27 == 0)) {
          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pSVar25->m_Items[0] = STR__0_________26d9220;
        pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar36 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar36 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR______26d9208 != (Il2CppObject *)0x0) &&
           (lVar27 = FUN_18011e180(STR______26d9208,(((pSVar36->obj).klass)->_1).element_class),
           lVar27 == 0)) {
          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        if ((int)pSVar36->max_length == 0) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pSVar36->m_Items[0] = STR______26d9208;
        if (pLVar37 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar35 = LanguageTools__GetLanguage(pLVar37,pSVar36,(MethodInfo *)0x0);
        if ((pSVar35 != (System_String_o *)0x0) &&
           (lVar27 = FUN_18011e180(pSVar35,(((pSVar25->obj).klass)->_1).element_class), lVar27 == 0)
           ) {
          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        if ((uint)pSVar25->max_length < 2) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pSVar25->m_Items[1] = (Il2CppObject *)pSVar35;
        if (pLVar33 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar35 = LanguageTools__GetLanguage(pLVar33,pSVar25,(MethodInfo *)0x0);
        SVar38.Empty = (System_String_o *)System_String__Concat(pSVar35,STR___2705610,0);
        *(undefined4 *)((longlong)&local_150->klass + (longlong)(int)local_res10[0] * 4 + 4) = 0x856
        ;
        local_res20.Empty = SVar38.Empty;
        goto LAB_1806e7171;
      }
      if (iVar24 == 3) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar33 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR__0_________26d9220 != (Il2CppObject *)0x0) &&
           (lVar27 = FUN_18011e180(STR__0_________26d9220,(((pSVar25->obj).klass)->_1).element_class
                                  ), lVar27 == 0)) {
          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pSVar25->m_Items[0] = STR__0_________26d9220;
        pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar36 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar36 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR______26d9a38 != (Il2CppObject *)0x0) &&
           (lVar27 = FUN_18011e180(STR______26d9a38,(((pSVar36->obj).klass)->_1).element_class),
           lVar27 == 0)) {
          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        if ((int)pSVar36->max_length == 0) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pSVar36->m_Items[0] = STR______26d9a38;
        if (pLVar37 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar35 = LanguageTools__GetLanguage(pLVar37,pSVar36,(MethodInfo *)0x0);
        if ((pSVar35 != (System_String_o *)0x0) &&
           (lVar27 = FUN_18011e180(pSVar35,(((pSVar25->obj).klass)->_1).element_class), lVar27 == 0)
           ) {
          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        if ((uint)pSVar25->max_length < 2) {
          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar32,0);
        }
        pSVar25->m_Items[1] = (Il2CppObject *)pSVar35;
        if (pLVar33 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar35 = LanguageTools__GetLanguage(pLVar33,pSVar25,(MethodInfo *)0x0);
        SVar38.Empty = (System_String_o *)System_String__Concat(pSVar35,STR___2705610,0);
        *(undefined4 *)((longlong)&local_150->klass + (longlong)(int)local_res10[0] * 4 + 4) = 0x856
        ;
        local_res20.Empty = SVar38.Empty;
        goto LAB_1806e7171;
      }
    } while (iVar24 != 4);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar33 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR__0_________26d9220 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR__0_________26d9220,(((pSVar25->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    if ((int)pSVar25->max_length == 0) {
      uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    pSVar25->m_Items[0] = STR__0_________26d9220;
    pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar36 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar36 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR___26d8ea8 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR___26d8ea8,(((pSVar36->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    if ((int)pSVar36->max_length == 0) {
      uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    pSVar36->m_Items[0] = STR___26d8ea8;
    if (pLVar37 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar35 = LanguageTools__GetLanguage(pLVar37,pSVar36,(MethodInfo *)0x0);
    if ((pSVar35 != (System_String_o *)0x0) &&
       (lVar27 = FUN_18011e180(pSVar35,(((pSVar25->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    if ((uint)pSVar25->max_length < 2) {
      uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar32,0);
    }
    pSVar25->m_Items[1] = (Il2CppObject *)pSVar35;
    if (pLVar33 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar35 = LanguageTools__GetLanguage(pLVar33,pSVar25,(MethodInfo *)0x0);
    SVar38.Empty = (System_String_o *)System_String__Concat(pSVar35,STR___2705610,0);
    *(undefined4 *)((longlong)&local_150->klass + (longlong)(int)local_res10[0] * 4 + 4) = 0x856;
    local_res20.Empty = SVar38.Empty;
LAB_1806e7171:
    pSVar35 = string_TypeInfo->static_fields->Empty;
    if (SVar38.Empty != pSVar35) {
      if (((SVar38.Empty != (System_String_o *)0x0) && (pSVar35 != (System_String_o *)0x0)) &&
         (iVar24 = ((SVar38.Empty)->fields).m_stringLength,
         iVar24 == (pSVar35->fields).m_stringLength)) {
        puVar40 = &((SVar38.Empty)->fields).m_firstChar;
        puVar44 = &(pSVar35->fields).m_firstChar;
        for (; 0xb < iVar24; iVar24 = iVar24 + -0xc) {
          if (((*(longlong *)puVar40 != *(longlong *)puVar44) ||
              (*(longlong *)(puVar40 + 4) != *(longlong *)(puVar44 + 4))) ||
             (*(longlong *)(puVar40 + 8) != *(longlong *)(puVar44 + 8))) {
            bVar21 = false;
            goto LAB_1806e7200;
          }
          puVar40 = puVar40 + 0xc;
          puVar44 = puVar44 + 0xc;
        }
        if (0 < iVar24) {
          lVar27 = (longlong)puVar44 - (longlong)puVar40;
          do {
            if (*(int *)puVar40 != *(int *)((longlong)puVar40 + lVar27)) break;
            puVar40 = puVar40 + 2;
            iVar24 = iVar24 + -2;
          } while (0 < iVar24);
        }
        bVar21 = iVar24 < 1;
LAB_1806e7200:
        if (bVar21) {
          pUVar39 = (local_120->fields).Tipsongoodsales;
          goto LAB_1806e6a6f;
        }
      }
      ppUVar43 = &(local_120->fields).Tipsongoodsales;
      pUVar39 = *ppUVar43;
      if (((pUVar39 != (UnityEngine_UI_Text_o *)0x0) &&
          (lVar27 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar39,0),
          lVar27 != 0)) && (lVar27 = UnityEngine_Transform__GetParent(lVar27,0), lVar27 != 0)) {
        pUVar30 = (UnityEngine_GameObject_o *)
                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar27,0)
        ;
        Extension__SetVisable(pUVar30,true,(MethodInfo *)0x0);
        pUVar39 = *ppUVar43;
        if (pUVar39 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
                    (pUVar39,SVar38.Empty,(pUVar39->klass->vtable)._75_set_text.method);
          return;
        }
      }
      goto LAB_1806e728d;
    }
    pUVar39 = (local_c8->fields).Tipsongoodsales;
  }
LAB_1806e6a6f:
  if (((pUVar39 != (UnityEngine_UI_Text_o *)0x0) &&
      (lVar27 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(), lVar27 != 0))
     && (lVar27 = UnityEngine_Transform__GetParent(lVar27), lVar27 != 0)) {
    pUVar30 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar27);
    Extension__SetVisable(pUVar30,false,(MethodInfo *)0x0);
    return;
  }
LAB_1806e728d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BillPanel$$.ctor @ 1806e7600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BillPanel___ctor(BillPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BillPanel_BillItemInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c417c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc360 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c417c = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BillPanel_BillItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BillPanel_BillItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BillPanel_BillItemInfo>__ctor__);
  (__this->fields).billItemInfos = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BillPanel$$<OnInit>b__13_0 @ 1806e76b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BillPanel__<OnInit>b__13_0(BillPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 local_res18 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c41fe == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc358 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc35c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41fe = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar3 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pParam->m_Items[0] = pIVar3;
      fVar1 = (__this->fields).totalshouru;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar3 = (Il2CppObject *)System_Number__FormatSingle(fVar1,0,uVar5);
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pParam->m_Items[1] = pIVar3;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar2->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__ExitPanel(__this_01,0x29,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


