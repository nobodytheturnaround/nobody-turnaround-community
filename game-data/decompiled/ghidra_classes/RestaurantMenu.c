// ==== RestaurantMenu.<MenuItemUpdate>d__22$$MoveNext @ 18000eb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu_<MenuItemUpdate>d__22__MoveNext
               (RestaurantMenu__MenuItemUpdate_d__22_o *__this,MethodInfo *method)

{
  FUN_1803f9080(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantMenu$$Awake @ 1803f5f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__Awake(RestaurantMenu_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RestaurantSystem_o *pRVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  undefined8 *puVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined4 local_88 [4];
  undefined4 *local_78;
  System_Collections_Generic_List_Transform__o **local_70;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  
  if (DAT_1826c2fdd == '\0') {
    local_40 = (System_Collections_Generic_List_Transform__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3b4 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fdd = '\x01';
  }
  local_78 = local_88;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    (__this->fields)._restCfg = (pFVar2->fields).restaurantConfig;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      (__this->fields)._cbDic = (pFVar2->fields).cookBookDic;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pRVar4 = (pFVar3->fields).restaurantSystem, pRVar4 != (RestaurantSystem_o *)0x0)) {
        (__this->fields)._curMenuList = (pRVar4->fields).curMenuList;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
        {
          (__this->fields)._sys = (pFVar3->fields).restaurantSystem;
          local_70 = &(__this->fields).tabBtns;
          pSVar5 = *local_70;
          if (pSVar5 != (System_Collections_Generic_List_Transform__o *)0x0) {
            uStack_4c = (pSVar5->fields)._version;
            lStack_38 = (ulonglong)uStack_4c << 0x20;
            local_30 = 0;
            local_40._0_4_ = SUB84(pSVar5,0);
            local_40._4_4_ = (undefined4)((ulonglong)pSVar5 >> 0x20);
            local_58 = (undefined4)local_40;
            uStack_54 = local_40._4_4_;
            uStack_50 = 0;
            local_48 = 0;
            local_40 = pSVar5;
            while (cVar7 = FUN_180c27ae0(&local_58,
                                         Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                                        ), lVar9 = local_48, cVar7 != '\0') {
              if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar8 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar8;
              }
              lVar9 = (*DAT_1826cda70)(lVar9);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_GameObject__AddComponent<object>
                        (lVar9,Method_UnityEngine_GameObject_AddComponent<RestaurantTrigger>__);
            }
            local_88[0] = 0x9d;
            pSVar5 = *local_70;
            if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1803f6376;
            uStack_4c = (pSVar5->fields)._version;
            lStack_38 = (ulonglong)uStack_4c << 0x20;
            local_30 = 0;
            local_40._0_4_ = SUB84(pSVar5,0);
            local_40._4_4_ = (undefined4)((ulonglong)pSVar5 >> 0x20);
            local_58 = (undefined4)local_40;
            uStack_54 = local_40._4_4_;
            uStack_50 = 0;
            local_48 = 0;
            local_40 = pSVar5;
            while (cVar7 = FUN_180c27ae0(&local_58,
                                         Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                                        ), cVar7 != '\0') {
              lVar9 = FUN_18011e230(RestaurantMenu_<>c__DisplayClass16_0_TypeInfo);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(RestaurantMenu_o **)(lVar9 + 0x18) = __this;
              *(longlong *)(lVar9 + 0x10) = local_48;
              if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                 (local_48,Method_UnityEngine_Component_GetComponent<Button>__);
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(longlong *)(lVar10 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar10 + 0xf8),0);
              if (*(longlong *)(lVar9 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                 (*(longlong *)(lVar9 + 0x10),
                                  Method_UnityEngine_Component_GetComponent<Button>__);
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar10 = *(longlong *)(lVar10 + 0xf8);
              lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar6 = Method_RestaurantMenu_<>c__DisplayClass16_0_<Awake>b__0__;
              *(undefined8 *)(lVar11 + 0x10) =
                   *Method_RestaurantMenu_<>c__DisplayClass16_0_<Awake>b__0__;
              *(undefined8 **)(lVar11 + 0x28) = puVar6;
              *(longlong *)(lVar11 + 0x20) = lVar9;
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_Events_UnityEvent__AddListener(lVar10,lVar11,0);
            }
          }
          return;
        }
      }
    }
  }
LAB_1803f6376:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantMenu$$OnTabBtn @ 1803f6380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__OnTabBtn
               (RestaurantMenu_o *__this,UnityEngine_Transform_o *tran,MethodInfo *method)

{
  System_Collections_Generic_List_CookBook__o **ppSVar1;
  int32_t *piVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_Transform__o *pSVar4;
  System_Collections_Generic_List_CookBook__o *pSVar5;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar6;
  ScrollView_LoopScrollView_o *pSVar7;
  bool bVar8;
  char cVar9;
  longlong lVar10;
  code *pcVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong *plVar15;
  int iVar16;
  int *piVar17;
  undefined4 local_b8 [4];
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  longlong local_58;
  
  if (DAT_1826c2fbc == '\0') {
    local_a8 = (undefined4 *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fbc = '\x01';
  }
  local_a8 = local_b8;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1803f6b47;
  __this_00 = (pFVar3->fields).m_AudioManager;
  if (__this_00 == (FrameWork_AudioManager_o *)0x0) goto LAB_1803f6b47;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).tabBtns;
  if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1803f6b47;
  fStack_80 = 0.0;
  fStack_7c = (float)(pSVar4->fields)._version;
  local_78 = 0;
  local_88._0_4_ = SUB84(pSVar4,0);
  local_88._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = 0;
  local_58 = 0;
  local_88 = pSVar4;
  fStack_5c = fStack_7c;
  while( true ) {
    cVar9 = FUN_180c27ae0(&local_68,
                          Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__);
    lVar13 = local_58;
    if (cVar9 == '\0') break;
    if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = UnityEngine_Transform__Find(local_58,STR_choose_26d5db0,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar10 = (*DAT_1826cda70)(lVar10);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(lVar10,0);
    lVar10 = UnityEngine_Transform__Find(lVar13,STR_Text_2712788,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar12 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    local_88 = *(System_Collections_Generic_List_Transform__o **)
                &(__this->fields)._moveOutColor.fields;
    fStack_80 = (__this->fields)._moveOutColor.fields.b;
    fStack_7c = (__this->fields)._moveOutColor.fields.a;
    (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_88);
    lVar13 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar13,Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar13 + 0x28) = 0;
  }
  local_b8[0] = 0x7e;
  if (tran == (UnityEngine_Transform_o *)0x0) goto LAB_1803f6b47;
  lVar13 = UnityEngine_Transform__Find(tran,STR_choose_26d5db0,0);
  if (lVar13 == 0) goto LAB_1803f6b47;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cda70 = pcVar11;
  }
  lVar13 = (*DAT_1826cda70)(lVar13);
  if (lVar13 == 0) goto LAB_1803f6b47;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ccce0 = pcVar11;
  }
  (*DAT_1826ccce0)(lVar13,1);
  lVar13 = UnityEngine_Transform__Find(tran,STR_Text_2712788,0);
  if (lVar13 == 0) goto LAB_1803f6b47;
  plVar12 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
  if (plVar12 == (longlong *)0x0) goto LAB_1803f6b47;
  local_a8 = *(undefined4 **)&(__this->fields)._moveOnColor.fields;
  lStack_a0._0_4_ = (__this->fields)._moveOnColor.fields.b;
  lStack_a0._4_4_ = (__this->fields)._moveOnColor.fields.a;
  (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_a8,*(undefined8 *)(*plVar12 + 0x2a8));
  lVar13 = UnityEngine_Component__GetComponent<Renderer>
                     (tran,Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__);
  if (lVar13 == 0) goto LAB_1803f6b47;
  *(undefined1 *)(lVar13 + 0x28) = 1;
  (__this->fields)._type = -1;
  lVar13 = UnityEngine_Object__get_name(tran,0);
  if (lVar13 == STR_Button_1_26d6258) {
LAB_1803f67c6:
    (__this->fields)._type = 1;
  }
  else {
    if (((lVar13 != 0) && (STR_Button_1_26d6258 != 0)) &&
       (iVar16 = *(int *)(lVar13 + 0x10), iVar16 == *(int *)(STR_Button_1_26d6258 + 0x10))) {
      plVar12 = (longlong *)(lVar13 + 0x14);
      plVar15 = (longlong *)(STR_Button_1_26d6258 + 0x14);
      if (0xb < iVar16) {
        do {
          if (((*plVar12 != *plVar15) ||
              (*(longlong *)((lVar13 - STR_Button_1_26d6258) + 8 + (longlong)plVar15) != plVar15[1])
              ) || (*(longlong *)((lVar13 - STR_Button_1_26d6258) + 0x10 + (longlong)plVar15) !=
                    plVar15[2])) {
            bVar8 = false;
            goto LAB_1803f67be;
          }
          plVar12 = plVar12 + 3;
          plVar15 = plVar15 + 3;
          iVar16 = iVar16 + -0xc;
        } while (0xb < iVar16);
      }
      if (0 < iVar16) {
        lVar10 = (longlong)plVar15 - (longlong)plVar12;
        do {
          if ((int)*plVar12 != *(int *)(lVar10 + (longlong)plVar12)) break;
          plVar12 = (longlong *)((longlong)plVar12 + 4);
          iVar16 = iVar16 + -2;
        } while (0 < iVar16);
      }
      bVar8 = iVar16 < 1;
LAB_1803f67be:
      if (bVar8) goto LAB_1803f67c6;
    }
    piVar17 = (int *)(lVar13 + 0x10);
    if (lVar13 == STR_Button_2_2736a38) {
LAB_1803f6ad6:
      (__this->fields)._type = 2;
    }
    else {
      if (((lVar13 != 0) && (STR_Button_2_2736a38 != 0)) &&
         (iVar16 = *piVar17, iVar16 == *(int *)(STR_Button_2_2736a38 + 0x10))) {
        plVar12 = (longlong *)(lVar13 + 0x14);
        plVar15 = (longlong *)(STR_Button_2_2736a38 + 0x14);
        if (0xb < iVar16) {
          do {
            if (((*plVar12 != *plVar15) ||
                (*(longlong *)((lVar13 - STR_Button_2_2736a38) + 8 + (longlong)plVar15) !=
                 plVar15[1])) ||
               (*(longlong *)((lVar13 - STR_Button_2_2736a38) + 0x10 + (longlong)plVar15) !=
                plVar15[2])) {
              bVar8 = false;
              goto LAB_1803f6950;
            }
            plVar12 = plVar12 + 3;
            plVar15 = plVar15 + 3;
            iVar16 = iVar16 + -0xc;
          } while (0xb < iVar16);
        }
        if (0 < iVar16) {
          lVar10 = (longlong)plVar15 - (longlong)plVar12;
          do {
            if ((int)*plVar12 != *(int *)(lVar10 + (longlong)plVar12)) break;
            plVar12 = (longlong *)((longlong)plVar12 + 4);
            iVar16 = iVar16 + -2;
          } while (0 < iVar16);
        }
        bVar8 = iVar16 < 1;
LAB_1803f6950:
        if (bVar8) goto LAB_1803f6ad6;
      }
      if (lVar13 == STR_Button_3_2736900) {
LAB_1803f6ac9:
        (__this->fields)._type = 3;
      }
      else {
        if (((lVar13 != 0) && (STR_Button_3_2736900 != 0)) &&
           (iVar16 = *piVar17, iVar16 == *(int *)(STR_Button_3_2736900 + 0x10))) {
          plVar12 = (longlong *)(lVar13 + 0x14);
          plVar15 = (longlong *)(STR_Button_3_2736900 + 0x14);
          if (0xb < iVar16) {
            do {
              if (((*plVar12 != *plVar15) ||
                  (*(longlong *)((lVar13 - STR_Button_3_2736900) + 8 + (longlong)plVar15) !=
                   plVar15[1])) ||
                 (*(longlong *)((lVar13 - STR_Button_3_2736900) + 0x10 + (longlong)plVar15) !=
                  plVar15[2])) {
                bVar8 = false;
                goto LAB_1803f69fe;
              }
              plVar12 = plVar12 + 3;
              plVar15 = plVar15 + 3;
              iVar16 = iVar16 + -0xc;
            } while (0xb < iVar16);
          }
          if (0 < iVar16) {
            lVar10 = (longlong)plVar15 - (longlong)plVar12;
            do {
              if ((int)*plVar12 != *(int *)((longlong)plVar12 + lVar10)) break;
              plVar12 = (longlong *)((longlong)plVar12 + 4);
              iVar16 = iVar16 + -2;
            } while (0 < iVar16);
          }
          bVar8 = iVar16 < 1;
LAB_1803f69fe:
          if (bVar8) goto LAB_1803f6ac9;
        }
        if (lVar13 == STR_Button_4_26d6a08) {
LAB_1803f6aaa:
          (__this->fields)._type = 4;
        }
        else if (((lVar13 != 0) && (STR_Button_4_26d6a08 != 0)) &&
                (iVar16 = *piVar17, iVar16 == *(int *)(STR_Button_4_26d6a08 + 0x10))) {
          plVar12 = (longlong *)(lVar13 + 0x14);
          plVar15 = (longlong *)(STR_Button_4_26d6a08 + 0x14);
          if (0xb < iVar16) {
            do {
              if (((*plVar12 != *plVar15) ||
                  (*(longlong *)((longlong)plVar15 + (lVar13 - STR_Button_4_26d6a08) + 8) !=
                   plVar15[1])) ||
                 (*(longlong *)((longlong)plVar15 + (lVar13 - STR_Button_4_26d6a08) + 0x10) !=
                  plVar15[2])) {
                bVar8 = false;
                goto LAB_1803f6aa2;
              }
              plVar12 = plVar12 + 3;
              plVar15 = plVar15 + 3;
              iVar16 = iVar16 + -0xc;
            } while (0xb < iVar16);
          }
          if (0 < iVar16) {
            lVar13 = (longlong)plVar15 - (longlong)plVar12;
            do {
              if ((int)*plVar12 != *(int *)((longlong)plVar12 + lVar13)) break;
              plVar12 = (longlong *)((longlong)plVar12 + 4);
              iVar16 = iVar16 + -2;
            } while (0 < iVar16);
          }
          bVar8 = iVar16 < 1;
LAB_1803f6aa2:
          if (bVar8) goto LAB_1803f6aaa;
        }
      }
    }
  }
  ppSVar1 = &(__this->fields)._cookList;
  pSVar5 = *ppSVar1;
  if (pSVar5 != (System_Collections_Generic_List_CookBook__o *)0x0) {
    iVar16 = (pSVar5->fields)._size;
    if (0 < iVar16) {
      System_Array__Clear((pSVar5->fields)._items,0,iVar16,0);
      (pSVar5->fields)._size = 0;
    }
    piVar2 = &(pSVar5->fields)._version;
    *piVar2 = *piVar2 + 1;
    pSVar6 = (__this->fields)._cbDic;
    if (pSVar6 != (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
      lVar13 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                         (pSVar6,
                          Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Values__);
      if (lVar13 != 0) {
        local_a8 = *(undefined4 **)(lVar13 + 0x10);
        local_98 = 0;
        if (local_a8 != (undefined4 *)0x0) {
          fStack_5c = (float)local_a8[9];
          lStack_a0 = (ulonglong)(uint)fStack_5c << 0x20;
          local_98 = 0;
          local_a8._4_4_ = (undefined4)((ulonglong)local_a8 >> 0x20);
          local_68 = (undefined4)local_a8;
          uStack_64 = local_a8._4_4_;
          uStack_60 = 0;
          local_58 = 0;
          while (cVar9 = FUN_180f57050(&local_68,
                                       Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CookBook>_MoveNext__
                                      ), cVar9 != '\0') {
            if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(local_58 + 0x20) == (__this->fields)._type) {
              if (*ppSVar1 == (System_Collections_Generic_List_CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              System_Collections_Generic_List<lossItemInfo>__Add
                        (*ppSVar1,local_58,Method_System_Collections_Generic_List<CookBook>_Add__);
            }
          }
          local_b8[0] = 0x17a;
          pSVar7 = (__this->fields).menuLoopScrollView;
          if ((*ppSVar1 != (System_Collections_Generic_List_CookBook__o *)0x0) &&
             (pSVar7 != (ScrollView_LoopScrollView_o *)0x0)) {
            (*(pSVar7->klass->vtable)._12_ShowList.methodPtr)
                      (pSVar7,(ulonglong)(uint)((*ppSVar1)->fields)._size,
                       (pSVar7->klass->vtable)._12_ShowList.method);
            return;
          }
        }
      }
    }
  }
LAB_1803f6b47:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantMenu$$Show @ 1803f6bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__Show(RestaurantMenu_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ScrollView_LoopScrollView_o *pSVar2;
  System_Collections_Generic_List_Transform__o *pSVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  if (DAT_1826c2fb5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_OpenBag_26d5bf8,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(__this);
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar7,1);
      pSVar2 = (__this->fields).menuLoopScrollView;
      lVar7 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
      puVar5 = Method_RestaurantMenu_MenuItemUpdate__;
      *(undefined8 *)(lVar7 + 0x10) = *Method_RestaurantMenu_MenuItemUpdate__;
      *(undefined8 **)(lVar7 + 0x28) = puVar5;
      *(RestaurantMenu_o **)(lVar7 + 0x20) = __this;
      if (pSVar2 != (ScrollView_LoopScrollView_o *)0x0) {
        (*(pSVar2->klass->vtable)._7_Init.methodPtr)(pSVar2,lVar7);
        pSVar3 = (__this->fields).tabBtns;
        if (pSVar3 != (System_Collections_Generic_List_Transform__o *)0x0) {
          if ((pSVar3->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          RestaurantMenu__OnTabBtn(__this,((pSVar3->fields)._items)->m_Items[0],(MethodInfo *)0x0);
          pSVar2 = (__this->fields).curMenuLoopScrollView;
          lVar7 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
          puVar5 = Method_RestaurantMenu_CurMenuItemUpdate__;
          *(undefined8 *)(lVar7 + 0x10) = *Method_RestaurantMenu_CurMenuItemUpdate__;
          *(undefined8 **)(lVar7 + 0x28) = puVar5;
          *(RestaurantMenu_o **)(lVar7 + 0x20) = __this;
          if (pSVar2 != (ScrollView_LoopScrollView_o *)0x0) {
            (*(pSVar2->klass->vtable)._7_Init.methodPtr)
                      (pSVar2,lVar7,(pSVar2->klass->vtable)._7_Init.method);
            RestaurantMenu__CalcCurMenuList(__this,(MethodInfo *)0x0);
            pSVar2 = (__this->fields).curMenuLoopScrollView;
            pSVar4 = (__this->fields)._curMmnuTypeList;
            if ((pSVar4 != (System_Collections_Generic_List_int__o *)0x0) &&
               (pSVar2 != (ScrollView_LoopScrollView_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001803f6ddf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pSVar2->klass->vtable)._12_ShowList.methodPtr)
                        (pSVar2,(ulonglong)(uint)(pSVar4->fields)._size,
                         (pSVar2->klass->vtable)._12_ShowList.method);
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


// ==== RestaurantMenu$$OnEnable @ 1803f6e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__OnEnable(RestaurantMenu_o *__this,MethodInfo *method)

{
  RestaurantMenu__UpdateExp(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantMenu$$UpdateExp @ 1803f6e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__UpdateExp(RestaurantMenu_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  RestaurantSystem_o *pRVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fe0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe0 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    lVar4 = UnityEngine_Transform__Find(lVar4,STR_MenuAll_Exp_Text_2736888,0);
    if (lVar4 != 0) {
      plVar5 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
      pRVar2 = (__this->fields)._sys;
      if (pRVar2 != (RestaurantSystem_o *)0x0) {
        iVar1 = (pRVar2->fields).totalExp;
        uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar6 = System_Number__FormatInt32(iVar1,0,uVar6,0);
        if (plVar5 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803f6f49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x5e8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantMenu$$MenuItemUpdate @ 1803f6f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__MenuItemUpdate
               (RestaurantMenu_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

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
  RestaurantMenu_o *local_20;
  int32_t local_18;
  undefined4 local_14;
  UnityEngine_GameObject_o *local_10;
  
  if (DAT_1826c2fe7 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3dc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe7 = '\x01';
  }
  local_44 = 0;
  local_14 = 0;
  local_20 = __this;
  local_18 = index;
  local_10 = go;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1803f7041;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803f7041:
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
  FUN_181c9e5f0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantMenu_<MenuItemUpdate>d__22>__
               );
  return;
}


// ==== RestaurantMenu$$IsUnlock @ 1803f70b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantMenu__IsUnlock(RestaurantMenu_o *__this,int32_t cookBookId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar1;
  RestaurantSystem_o *pRVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  char cVar4;
  longlong lVar5;
  bool bVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fe4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe4 = '\x01';
  }
  pSVar1 = (__this->fields)._cbDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
    lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,cookBookId,
                       Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Item__);
    if (lVar5 != 0) {
      bVar6 = true;
      if (0 < *(int *)(lVar5 + 0x54)) {
        pRVar2 = (__this->fields)._sys;
        if ((pRVar2 == (RestaurantSystem_o *)0x0) ||
           (pSVar3 = (pRVar2->fields).unLockCookBookList,
           pSVar3 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1803f7182;
        cVar4 = FUN_180002540(pSVar3,cookBookId);
        bVar6 = true;
        if (cVar4 == '\0') {
          bVar6 = false;
        }
      }
      return bVar6;
    }
  }
LAB_1803f7182:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantMenu$$CalcCurMenuList @ 1803f7190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__CalcCurMenuList(RestaurantMenu_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar4;
  ulonglong uVar5;
  char cVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 local_b8 [16];
  undefined1 *local_a8;
  int local_a0;
  int local_9c;
  undefined8 local_98;
  longlong lStack_90;
  undefined8 local_88;
  longlong local_80;
  System_Collections_Generic_List_int__o *local_78;
  undefined1 *local_70;
  int32_t *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  ulonglong local_50;
  
  if (DAT_1826c3025 == '\0') {
    local_98 = (System_Collections_Generic_List_int__o *)0x0;
    lStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3bc + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3025 = '\x01';
  }
  local_80 = 0;
  local_a8 = local_b8;
  iVar9 = -1;
  local_70 = local_a8;
  pSVar7 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar7);
  iVar11 = 1;
  local_78 = pSVar7;
  while( true ) {
    if (4 < iVar11) {
      (__this->fields)._curMmnuTypeList = pSVar7;
      return;
    }
    local_a0 = iVar9;
    if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) break;
    piVar1 = &(pSVar7->fields)._size;
    iVar2 = *piVar1;
    pSVar3 = (__this->fields)._curMenuList;
    local_9c = iVar2;
    local_68 = piVar1;
    if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) break;
    uStack_54 = (pSVar3->fields)._version;
    lStack_90 = (ulonglong)uStack_54 << 0x20;
    local_88 = 0;
    local_98._0_4_ = SUB84(pSVar3,0);
    local_98._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
    local_60 = (undefined4)local_98;
    uStack_5c = local_98._4_4_;
    uStack_58 = 0;
    local_50 = 0;
    local_98 = pSVar3;
    while( true ) {
      cVar6 = FUN_180003910(&local_60,
                            Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__);
      uVar5 = local_50;
      if (cVar6 == '\0') break;
      pSVar4 = (__this->fields)._cbDic;
      if (pSVar4 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar4,local_50 & 0xffffffff,
                         Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Item__);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar8 + 0x20) == iVar11) {
        FUN_180003cf0(pSVar7,uVar5 & 0xffffffff);
      }
    }
    iVar10 = iVar9 + 1;
    *(undefined4 *)(local_a8 + (longlong)local_a0 * 4 + 4) = 0x5e;
    if (local_80 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(local_80,0);
    }
    if (((iVar10 != -1) && (*(int *)(local_a8 + (longlong)iVar10 * 4) == 0x5e)) && (-1 < iVar10)) {
      iVar10 = iVar9;
    }
    iVar9 = iVar10;
    if (iVar2 < *piVar1) {
      FUN_18000e9e0(pSVar7,iVar2,-iVar11);
    }
    iVar11 = iVar11 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantMenu$$CurMenuItemUpdate @ 1803f73e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__CurMenuItemUpdate
               (RestaurantMenu_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar3;
  RestaurantGameManager_o *__this_00;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  Il2CppObject *pIVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 local_res18 [4];
  
  if (DAT_1826c2fe1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe1 = '\x01';
  }
  pSVar2 = (__this->fields)._curMmnuTypeList;
  if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1803f7e02;
  if ((uint)(pSVar2->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  iVar1 = ((pSVar2->fields)._items)->m_Items[index];
  if (0 < iVar1) {
    lVar6 = FUN_18011e230(RestaurantMenu_<>c__DisplayClass25_0_TypeInfo);
    if ((lVar6 != 0) &&
       (*(RestaurantMenu_o **)(lVar6 + 0x18) = __this, go != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar12 = (*DAT_1826cbf40)(go);
      if ((lVar12 != 0) &&
         (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Info_2736be0,0), lVar12 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar12 = (*DAT_1826cda70)(lVar12);
        if (lVar12 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar12,1);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cbf40 = pcVar5;
          }
          lVar12 = (*DAT_1826cbf40)(go);
          if ((lVar12 != 0) &&
             (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Type_26d6920,0), lVar12 != 0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar12 = (*DAT_1826cda70)(lVar12);
            if (lVar12 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
              (*DAT_1826ccce0)(lVar12,0);
              pSVar3 = (__this->fields)._cbDic;
              if (pSVar3 != (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
                uVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar3,iVar1);
                *(undefined8 *)(lVar6 + 0x10) = uVar15;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cbf40 = pcVar5;
                }
                lVar12 = (*DAT_1826cbf40)(go);
                if ((lVar12 != 0) &&
                   (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Info_MenuName_26d5f58),
                   lVar12 != 0)) {
                  plVar7 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if ((*(longlong *)(lVar6 + 0x10) != 0) &&
                     (pIVar8 = *(Il2CppObject **)(*(longlong *)(lVar6 + 0x10) + 0x18),
                     pSVar10 != (System_Object_array *)0x0)) {
                    if ((pIVar8 != (Il2CppObject *)0x0) &&
                       (lVar12 = FUN_18011e180(pIVar8,(((pSVar10->obj).klass)->_1).element_class),
                       lVar12 == 0)) {
                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if ((int)pSVar10->max_length == 0) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    pSVar10->m_Items[0] = pIVar8;
                    if ((pLVar9 != (LanguageTools_o *)0x0) &&
                       (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
                       plVar7 != (longlong *)0x0)) {
                      (**(code **)(*plVar7 + 0x5e0))
                                (plVar7,pSVar11,*(undefined8 *)(*plVar7 + 0x5e8));
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar5 == (code *)0x0) {
                          uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar15,0);
                        }
                        DAT_1826cbf40 = pcVar5;
                      }
                      lVar12 = (*DAT_1826cbf40)(go);
                      if ((lVar12 != 0) &&
                         (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Info_Price_26d5f48,0),
                         lVar12 != 0)) {
                        plVar7 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar12,Method_UnityEngine_Component_GetComponent<Text>__
                                           );
                        if (*(longlong *)(lVar6 + 0x10) != 0) {
                          local_res18[0] = *(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 0x24);
                          uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
                          uVar15 = System_String__Concat(STR____27367d0,uVar15,0);
                          if (plVar7 != (longlong *)0x0) {
                            (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar15);
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar5 == (code *)0x0) {
                                uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar15,0);
                              }
                              DAT_1826cbf40 = pcVar5;
                            }
                            lVar12 = (*DAT_1826cbf40)(go);
                            if ((lVar12 != 0) &&
                               (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Info_Info_26d6d18),
                               lVar12 != 0)) {
                              plVar7 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                              ;
                              __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
                              if ((*(longlong *)(lVar6 + 0x10) != 0) &&
                                 (__this_00 != (RestaurantGameManager_o *)0x0)) {
                                pSVar11 = RestaurantGameManager__GetVegetableString
                                                    (__this_00,
                                                     *(System_Int32_array **)
                                                      (*(longlong *)(lVar6 + 0x10) + 0x58),
                                                     (MethodInfo *)0x0);
                                pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                                if (pSVar10 != (System_Object_array *)0x0) {
                                  if ((STR_____0____26d5f20 != (Il2CppObject *)0x0) &&
                                     (lVar12 = FUN_18011e180(STR_____0____26d5f20,
                                                             (((pSVar10->obj).klass)->_1).
                                                             element_class), lVar12 == 0)) {
                                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar15,0);
                                  }
                                  if ((int)pSVar10->max_length == 0) {
                                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar15,0);
                                  }
                                  pSVar10->m_Items[0] = STR_____0____26d5f20;
                                  if (*(longlong *)(lVar6 + 0x10) != 0) {
                                    local_res18[0] =
                                         *(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 0x30);
                                    pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18)
                                    ;
                                    if ((pIVar8 != (Il2CppObject *)0x0) &&
                                       (lVar12 = FUN_18011e180(pIVar8,(((pSVar10->obj).klass)->_1).
                                                                      element_class), lVar12 == 0))
                                    {
                                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar15,0);
                                    }
                                    if ((uint)pSVar10->max_length < 2) {
                                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar15,0);
                                    }
                                    pSVar10->m_Items[1] = pIVar8;
                                    if (pLVar9 != (LanguageTools_o *)0x0) {
                                      pSVar13 = LanguageTools__GetLanguage
                                                          (pLVar9,pSVar10,(MethodInfo *)0x0);
                                      uVar15 = System_String__Concat
                                                         (pSVar11,STR____26dc568,pSVar13,0);
                                      if (plVar7 != (longlong *)0x0) {
                                        (**(code **)(*plVar7 + 0x5e0))
                                                  (plVar7,uVar15,*(undefined8 *)(*plVar7 + 0x5e8));
                                        if (DAT_1826cbf40 == (code *)0x0) {
                                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                          if (pcVar5 == (code *)0x0) {
                                            uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar15,0);
                                          }
                                          DAT_1826cbf40 = pcVar5;
                                        }
                                        lVar12 = (*DAT_1826cbf40)(go);
                                        if ((((lVar12 != 0) &&
                                             (lVar12 = UnityEngine_Transform__Find
                                                                 (lVar12,STR_Info_ButtonAdd_26d5f80,
                                                                  0), lVar12 != 0)) &&
                                            (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                                                (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar12 != 0)) &&
                                           (*(longlong *)(lVar12 + 0xf8) != 0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (*(longlong *)(lVar12 + 0xf8),0);
                                          if (DAT_1826cbf40 == (code *)0x0) {
                                            pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                            if (pcVar5 == (code *)0x0) {
                                              uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar15,0);
                                            }
                                            DAT_1826cbf40 = pcVar5;
                                          }
                                          lVar12 = (*DAT_1826cbf40)(go);
                                          if (((lVar12 != 0) &&
                                              (lVar12 = UnityEngine_Transform__Find
                                                                  (lVar12,STR_Info_ButtonAdd_26d5f80
                                                                   ,0), lVar12 != 0)) &&
                                             (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                                                 (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar12 != 0)) {
                                            lVar12 = *(longlong *)(lVar12 + 0xf8);
                                            lVar14 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar4 = 
                                            Method_RestaurantMenu_<>c__DisplayClass25_0_<CurMenuItemUpdate>b__0__
                                            ;
                                            *(undefined8 *)(lVar14 + 0x10) =
                                                 *
                                                 Method_RestaurantMenu_<>c__DisplayClass25_0_<CurMenuItemUpdate>b__0__
                                            ;
                                            *(undefined8 **)(lVar14 + 0x28) = puVar4;
                                            *(longlong *)(lVar14 + 0x20) = lVar6;
                                            if (lVar12 != 0) {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (lVar12,lVar14,0);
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
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_1803f7e02;
  }
  if (go == (UnityEngine_GameObject_o *)0x0) goto LAB_1803f7e02;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar5;
  }
  lVar6 = (*DAT_1826cbf40)(go);
  if ((lVar6 == 0) || (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Info_2736be0), lVar6 == 0))
  goto LAB_1803f7e02;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(lVar6);
  if (lVar6 == 0) goto LAB_1803f7e02;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar6,0);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar5;
  }
  lVar6 = (*DAT_1826cbf40)(go);
  if ((lVar6 == 0) || (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Type_26d6920), lVar6 == 0))
  goto LAB_1803f7e02;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(lVar6);
  if (lVar6 == 0) goto LAB_1803f7e02;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar6,1);
  if (iVar1 == -4) {
    local_res18[0] = 4;
LAB_1803f7651:
    plVar7 = (longlong *)FUN_18011de60(RestaurantCookBookType_TypeInfo,local_res18);
    if (plVar7 == (longlong *)0x0) goto LAB_1803f7e02;
    pIVar8 = (Il2CppObject *)(**(code **)(*plVar7 + 0x160))(plVar7,*(undefined8 *)(*plVar7 + 0x168))
    ;
  }
  else {
    if (iVar1 == -3) {
      local_res18[0] = 3;
      goto LAB_1803f7651;
    }
    if (iVar1 == -2) {
      local_res18[0] = 2;
      goto LAB_1803f7651;
    }
    pIVar8 = STR__270fd88;
    if (iVar1 == -1) {
      local_res18[0] = 1;
      goto LAB_1803f7651;
    }
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar5;
  }
  lVar6 = (*DAT_1826cbf40)(go);
  if ((lVar6 != 0) && (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Type_Text_26d6010), lVar6 != 0)
     ) {
    plVar7 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 != (System_Object_array *)0x0) {
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar8,(((pSVar10->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar10->m_Items[0] = pIVar8;
      if ((pLVar9 != (LanguageTools_o *)0x0) &&
         (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
         plVar7 != (longlong *)0x0)) {
        (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar11,*(undefined8 *)(*plVar7 + 0x5e8));
        return;
      }
    }
  }
LAB_1803f7e02:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantMenu$$Hide @ 1803f8030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__Hide(RestaurantMenu_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  RestaurantGameManager_o *pRVar5;
  RestaurantUIPanel_o *__this_00;
  char cVar6;
  int iVar7;
  TransitionPanel_o *pTVar8;
  code *pcVar9;
  longlong lVar10;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3035 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3035 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) &&
     (pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar2,0xc,Method_FrameWork_UIManager_GetPanel<NoticePanel>__),
     pTVar8 != (TransitionPanel_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(pTVar8);
    if (lVar10 != 0) {
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cc8b0 = pcVar9;
      }
      cVar6 = (*DAT_1826cc8b0)(lVar10);
      if (cVar6 != '\0') {
        return;
      }
      pSVar3 = (__this->fields)._restCfg;
      if (pSVar3 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
        iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                          (pSVar3,STR_DishMenuMin_26d5ba8);
        pSVar4 = (__this->fields)._curMenuList;
        if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
          if ((pSVar4->fields)._size < iVar7) {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              pFVar2 = (pFVar1->fields).m_UIManager;
              objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pars != (System_Object_array *)0x0) {
                if ((STR________27362e8 != (Il2CppObject *)0x0) &&
                   (lVar10 = FUN_18011e180(STR________27362e8,
                                           (((pars->obj).klass)->_1).element_class), lVar10 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pars->m_Items[0] = STR________27362e8;
                if ((__this_01 != (LanguageTools_o *)0x0) &&
                   (pSVar11 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                   objs != (System_Object_array *)0x0)) {
                  if ((pSVar11 != (System_String_o *)0x0) &&
                     (lVar10 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)objs->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  objs->m_Items[0] = (Il2CppObject *)pSVar11;
                  if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(pFVar2,0xc,true,objs,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
          else {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar9 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cda70 = pcVar9;
            }
            lVar10 = (*DAT_1826cda70)(__this);
            if (lVar10 != 0) {
              UnityEngine_GameObject__SetActive(lVar10,0);
              pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if (pRVar5 != (RestaurantGameManager_o *)0x0) {
                RestaurantGameManager__SetCameraFollowEnable(pRVar5,true,(MethodInfo *)0x0);
                pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
                if ((pRVar5 != (RestaurantGameManager_o *)0x0) &&
                   (__this_00 = (pRVar5->fields)._ui, __this_00 != (RestaurantUIPanel_o *)0x0)) {
                  RestaurantUIPanel__CheckEnoughVeg(__this_00,(MethodInfo *)0x0);
                  return;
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


// ==== RestaurantMenu$$Next @ 1803f83f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu__Next(RestaurantMenu_o *__this,MethodInfo *method)

{
  RestaurantMenu__Hide(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantMenu$$.ctor @ 1803f8400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu___ctor(RestaurantMenu_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  System_Collections_Generic_List_CookBook__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c302d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c302d = '\x01';
  }
  (__this->fields)._type = -1;
  fVar3 = _UNK_18236755c;
  fVar2 = _UNK_182367558;
  fVar1 = _UNK_182367554;
  (__this->fields)._moveOnColor.fields.r = _DAT_182367550;
  (__this->fields)._moveOnColor.fields.g = fVar1;
  (__this->fields)._moveOnColor.fields.b = fVar2;
  (__this->fields)._moveOnColor.fields.a = fVar3;
  fVar3 = _UNK_18236746c;
  fVar2 = _UNK_182367468;
  fVar1 = _UNK_182367464;
  (__this->fields)._moveOutColor.fields.r = _DAT_182367460;
  (__this->fields)._moveOutColor.fields.g = fVar1;
  (__this->fields)._moveOutColor.fields.b = fVar2;
  (__this->fields)._moveOutColor.fields.a = fVar3;
  pSVar4 = (System_Collections_Generic_List_CookBook__o *)
           FUN_18011e230(System_Collections_Generic_List<CookBook>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<CookBook>__ctor__);
  (__this->fields)._cookList = pSVar4;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RestaurantMenu.<>c__DisplayClass16_0$$<Awake>b__0 @ 1803f84c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu_<>c__DisplayClass16_0__<Awake>b__0
               (RestaurantMenu___c__DisplayClass16_0_o *__this,MethodInfo *method)

{
  RestaurantMenu_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (RestaurantMenu_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantMenu__OnTabBtn(__this_00,(__this->fields).item,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantMenu.<>c__DisplayClass22_0$$<MenuItemUpdate>b__0 @ 1803f84f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu_<>c__DisplayClass22_0__<MenuItemUpdate>b__0
               (RestaurantMenu___c__DisplayClass22_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  CookBook_o *pCVar2;
  intptr_t *piVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  undefined8 uVar8;
  int32_t local_res18 [4];
  
  if (DAT_1826c3032 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3032 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1803f8758;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pars == (System_Object_array *)0x0) goto LAB_1803f8758;
  if ((STR______0__________26d5de8 != (Il2CppObject *)0x0) &&
     (lVar4 = FUN_18011e180(STR______0__________26d5de8,(((pars->obj).klass)->_1).element_class),
     lVar4 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((int)pars->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  pars->m_Items[0] = STR______0__________26d5de8;
  pCVar2 = (__this->fields).item;
  if (pCVar2 == (CookBook_o *)0x0) goto LAB_1803f8758;
  local_res18[0] = (pCVar2->fields).unlockExp;
  pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if ((pIVar5 != (Il2CppObject *)0x0) &&
     (lVar4 = FUN_18011e180(pIVar5,(((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((uint)pars->max_length < 2) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  pars->m_Items[1] = pIVar5;
  if ((__this_01 == (LanguageTools_o *)0x0) ||
     (pSVar6 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_1803f8758;
  if ((pSVar6 != (System_String_o *)0x0) &&
     (lVar4 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((int)objs->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar6;
  pUVar7 = (__this->fields).__9__2;
  if (pUVar7 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar7 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_RestaurantMenu_<>c__DisplayClass22_0_<MenuItemUpdate>b__2__;
    (pUVar7->fields).super.super.method_ptr =
         *Method_RestaurantMenu_<>c__DisplayClass22_0_<MenuItemUpdate>b__2__;
    (pUVar7->fields).super.super.method = (intptr_t)piVar3;
    (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__2 = pUVar7;
    if (pUVar7 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1803f86f0;
  }
  else {
LAB_1803f86f0:
    lVar4 = FUN_18011e180(pUVar7,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar7;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_1803f8758:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantMenu.<>c__DisplayClass22_0$$<MenuItemUpdate>b__2 @ 1803f87d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu_<>c__DisplayClass22_0__<MenuItemUpdate>b__2
               (RestaurantMenu___c__DisplayClass22_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  RestaurantMenu_o *pRVar2;
  RestaurantSystem_o *pRVar3;
  CookBook_o *pCVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  System_Collections_Generic_List_int__o *pSVar6;
  ScrollView_LoopScrollView_o *pSVar7;
  TransitionPanel_o *pTVar8;
  longlong *plVar9;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar10;
  System_String_o *pSVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 local_res8 [2];
  
  if (DAT_1826c2feb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2feb = '\x01';
  }
  pRVar2 = (__this->fields).__4__this;
  if (((pRVar2 != (RestaurantMenu_o *)0x0) &&
      (pRVar3 = (pRVar2->fields)._sys, pRVar3 != (RestaurantSystem_o *)0x0)) &&
     (pCVar4 = (__this->fields).item, pCVar4 != (CookBook_o *)0x0)) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pRVar3->fields).totalExp < (pCVar4->fields).unlockExp) {
      if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar5->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
        pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR________2736cb8 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR________2736cb8,(((pars->obj).klass)->_1).element_class),
             lVar10 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pars->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[0] = STR________2736cb8;
          if ((__this_02 != (LanguageTools_o *)0x0) &&
             (pSVar11 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
             plVar9 != (longlong *)0x0)) {
            if ((pSVar11 != (System_String_o *)0x0) &&
               (lVar10 = FUN_18011e180(pSVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)plVar9[3] == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            plVar9[4] = (longlong)pSVar11;
            local_res8[0] = 2;
            lVar10 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((lVar10 != 0) &&
               (lVar12 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if (*(uint *)(plVar9 + 3) < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            plVar9[5] = lVar10;
            if (pTVar8 != (TransitionPanel_o *)0x0) {
              (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
              return;
            }
          }
        }
      }
    }
    else if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
            (__this_01 = (pFVar5->fields).m_AudioManager,
            __this_01 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(__this_01,STR_LevelUpAudio_26d6c60,(MethodInfo *)0x0);
      pRVar2 = (__this->fields).__4__this;
      if ((pRVar2 != (RestaurantMenu_o *)0x0) &&
         (pRVar3 = (pRVar2->fields)._sys, pRVar3 != (RestaurantSystem_o *)0x0)) {
        pSVar6 = (pRVar3->fields).unLockCookBookList;
        pCVar4 = (__this->fields).item;
        if ((pCVar4 != (CookBook_o *)0x0) &&
           (pSVar6 != (System_Collections_Generic_List_int__o *)0x0)) {
          FUN_180003cf0(pSVar6,(pCVar4->fields).cookID);
          pRVar2 = (__this->fields).__4__this;
          if ((pRVar2 != (RestaurantMenu_o *)0x0) &&
             ((pRVar3 = (pRVar2->fields)._sys, pRVar3 != (RestaurantSystem_o *)0x0 &&
              (pCVar4 = (__this->fields).item, pCVar4 != (CookBook_o *)0x0)))) {
            piVar1 = &(pRVar3->fields).totalExp;
            *piVar1 = *piVar1 - (pCVar4->fields).unlockExp;
            pRVar2 = (__this->fields).__4__this;
            if ((pRVar2 != (RestaurantMenu_o *)0x0) &&
               (pSVar7 = (pRVar2->fields).menuLoopScrollView,
               pSVar7 != (ScrollView_LoopScrollView_o *)0x0)) {
              (*(pSVar7->klass->vtable)._10_UpdateList.methodPtr)();
              pRVar2 = (__this->fields).__4__this;
              if (pRVar2 != (RestaurantMenu_o *)0x0) {
                RestaurantMenu__UpdateExp(pRVar2,(MethodInfo *)0x0);
                return;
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


// ==== RestaurantMenu.<>c__DisplayClass22_0$$<MenuItemUpdate>b__1 @ 1803f8b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu_<>c__DisplayClass22_0__<MenuItemUpdate>b__1
               (RestaurantMenu___c__DisplayClass22_0_o *__this,MethodInfo *method)

{
  RestaurantMenu_o *pRVar1;
  System_Collections_Generic_Dictionary_string__int__o *pSVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  CookBook_o *pCVar4;
  RestaurantGameManager_o *pRVar5;
  RestaurantUIPanel_o *pRVar6;
  RestaurantOpenGuide_o *__this_00;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_AudioManager_o *__this_01;
  ScrollView_LoopScrollView_o *pSVar8;
  FrameWork_UIManager_o *__this_02;
  char cVar9;
  int iVar10;
  System_Object_array *objs;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fcb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fcb = '\x01';
  }
  pRVar1 = (__this->fields).__4__this;
  if ((pRVar1 != (RestaurantMenu_o *)0x0) &&
     (pSVar2 = (pRVar1->fields)._restCfg,
     pSVar2 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
    iVar10 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar2,STR_DishMenuMax_27374f0);
    pRVar1 = (__this->fields).__4__this;
    if ((pRVar1 != (RestaurantMenu_o *)0x0) &&
       (pSVar3 = (pRVar1->fields)._curMenuList,
       pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
      if ((pSVar3->fields)._size < iVar10) {
        pCVar4 = (__this->fields).item;
        if (pCVar4 != (CookBook_o *)0x0) {
          cVar9 = FUN_180002540(pSVar3,(pCVar4->fields).cookID);
          if (cVar9 != '\0') {
            return;
          }
          pRVar1 = (__this->fields).__4__this;
          if (((pRVar1 != (RestaurantMenu_o *)0x0) && ((__this->fields).item != (CookBook_o *)0x0))
             && ((pRVar1->fields)._curMenuList != (System_Collections_Generic_List_int__o *)0x0)) {
            FUN_180003cf0();
            pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
            if (((pRVar5 != (RestaurantGameManager_o *)0x0) &&
                (pRVar6 = (pRVar5->fields)._ui, pRVar6 != (RestaurantUIPanel_o *)0x0)) &&
               (__this_00 = (pRVar6->fields).restaurantOpenGuide,
               __this_00 != (RestaurantOpenGuide_o *)0x0)) {
              RestaurantOpenGuide__CheckValue(__this_00,false,(MethodInfo *)0x0);
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_01 = (pFVar7->fields).m_AudioManager,
                 __this_01 != (FrameWork_AudioManager_o *)0x0)) {
                FrameWork_AudioManager__PlaySound
                          (__this_01,STR_GoBangPiece2_2736770,(MethodInfo *)0x0);
                pRVar1 = (__this->fields).__4__this;
                if ((pRVar1 != (RestaurantMenu_o *)0x0) &&
                   (pSVar8 = (pRVar1->fields).menuLoopScrollView,
                   pSVar8 != (ScrollView_LoopScrollView_o *)0x0)) {
                  ScrollView_LoopScrollView__UpdateCell
                            (pSVar8,(__this->fields).index,(MethodInfo *)0x0);
                  pRVar1 = (__this->fields).__4__this;
                  if (pRVar1 != (RestaurantMenu_o *)0x0) {
                    RestaurantMenu__CalcCurMenuList(pRVar1,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields).__4__this;
                    if (pRVar1 != (RestaurantMenu_o *)0x0) {
                      pSVar8 = (pRVar1->fields).curMenuLoopScrollView;
                      pSVar3 = (pRVar1->fields)._curMmnuTypeList;
                      if ((pSVar3 != (System_Collections_Generic_List_int__o *)0x0) &&
                         (pSVar8 != (ScrollView_LoopScrollView_o *)0x0)) {
                        (*(pSVar8->klass->vtable)._12_ShowList.methodPtr)
                                  (pSVar8,(ulonglong)(uint)(pSVar3->fields)._size,
                                   (pSVar8->klass->vtable)._12_ShowList.method);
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
      else {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 != (FrameWork_GameManager_o *)0x0) {
          __this_02 = (pFVar7->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR__________27376a0 != (Il2CppObject *)0x0) &&
               (lVar11 = FUN_18011e180(STR__________27376a0,(((pars->obj).klass)->_1).element_class)
               , lVar11 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)pars->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pars->m_Items[0] = STR__________27376a0;
            if ((__this_03 != (LanguageTools_o *)0x0) &&
               (pSVar12 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
               objs != (System_Object_array *)0x0)) {
              if ((pSVar12 != (System_String_o *)0x0) &&
                 (lVar11 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class),
                 lVar11 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((int)objs->max_length == 0) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pSVar12;
              if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_02,0xc,true,objs,(MethodInfo *)0x0);
                return;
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


// ==== RestaurantMenu.<>c__DisplayClass25_0$$<CurMenuItemUpdate>b__0 @ 1803f8eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantMenu_<>c__DisplayClass25_0__<CurMenuItemUpdate>b__0
               (RestaurantMenu___c__DisplayClass25_0_o *__this,MethodInfo *method)

{
  RestaurantMenu_o *pRVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  RestaurantGameManager_o *pRVar3;
  RestaurantUIPanel_o *pRVar4;
  RestaurantOpenGuide_o *__this_00;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_01;
  ScrollView_LoopScrollView_o *pSVar6;
  longlong lVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c304b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c304b = '\x01';
  }
  lVar7 = Method_System_Collections_Generic_List<int>_Remove__;
  pRVar1 = (__this->fields).__4__this;
  if (pRVar1 != (RestaurantMenu_o *)0x0) {
    pSVar2 = (pRVar1->fields)._curMenuList;
    if (((__this->fields).item != (CookBook_o *)0x0) &&
       (pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
      iVar8 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0)
                          + 0x110))(pSVar2);
      if (-1 < iVar8) {
        (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar7 + 0x18) + 0xc0) + 0x120))
                  (pSVar2);
      }
      pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (((pRVar3 != (RestaurantGameManager_o *)0x0) &&
          (pRVar4 = (pRVar3->fields)._ui, pRVar4 != (RestaurantUIPanel_o *)0x0)) &&
         (__this_00 = (pRVar4->fields).restaurantOpenGuide,
         __this_00 != (RestaurantOpenGuide_o *)0x0)) {
        RestaurantOpenGuide__CheckValue(__this_00,false,(MethodInfo *)0x0);
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar5->fields).m_AudioManager,
           __this_01 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_01,STR_UI_Back_26daeb0,(MethodInfo *)0x0);
          pRVar1 = (__this->fields).__4__this;
          if (pRVar1 != (RestaurantMenu_o *)0x0) {
            RestaurantMenu__CalcCurMenuList(pRVar1,(MethodInfo *)0x0);
            pRVar1 = (__this->fields).__4__this;
            if (pRVar1 != (RestaurantMenu_o *)0x0) {
              pSVar6 = (pRVar1->fields).curMenuLoopScrollView;
              pSVar2 = (pRVar1->fields)._curMmnuTypeList;
              if ((pSVar2 != (System_Collections_Generic_List_int__o *)0x0) &&
                 (pSVar6 != (ScrollView_LoopScrollView_o *)0x0)) {
                (*(pSVar6->klass->vtable)._12_ShowList.methodPtr)
                          (pSVar6,(ulonglong)(uint)(pSVar2->fields)._size,
                           (pSVar6->klass->vtable)._12_ShowList.method);
                pRVar1 = (__this->fields).__4__this;
                if ((pRVar1 != (RestaurantMenu_o *)0x0) &&
                   (pSVar6 = (pRVar1->fields).menuLoopScrollView,
                   pSVar6 != (ScrollView_LoopScrollView_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001803f9073. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(pSVar6->klass->vtable)._10_UpdateList.methodPtr)
                            (pSVar6,(pSVar6->klass->vtable)._10_UpdateList.method);
                  return;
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


