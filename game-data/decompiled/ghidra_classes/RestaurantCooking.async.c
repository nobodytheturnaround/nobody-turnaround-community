// ==== RestaurantCooking.<Update>d__16$$MoveNext -> FUN_1805751a0 @ 1805751a0

void FUN_1805751a0(undefined4 *param_1)

{
  System_Collections_Generic_List_RestaurantOrderItem__o **ppSVar1;
  int32_t type;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar2;
  Il2CppObject *pIVar3;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar4;
  RestaurantOrderItem_o *pRVar5;
  CookBook_o *pCVar6;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  RestaurantGameManager_o *pRVar8;
  System_Collections_Generic_List_Animator__o *pSVar9;
  UnityEngine_Animator_o *animator;
  RestaurantSystem_o *pRVar10;
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar11;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar12;
  ulonglong uVar13;
  intptr_t *piVar14;
  RestaurantCooking_o *__this;
  char cVar15;
  bool bVar16;
  int iVar17;
  uint uVar18;
  System_Predicate_RestaurantCooker__o *pSVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  code *pcVar23;
  longlong *plVar24;
  UnityEngine_GameObject_o *pUVar25;
  undefined4 *puVar26;
  LanguageTools_o *pLVar27;
  System_Object_array *pSVar28;
  System_String_o *pSVar29;
  longlong *plVar30;
  undefined8 *puVar31;
  undefined8 uVar32;
  UnityEngine_Transform_o *_transform;
  UnityEngine_UI_Image_o *pUVar33;
  uint uVar34;
  int iVar35;
  RestaurantCooker_o *pRVar36;
  System_Collections_Generic_List_RestaurantOrderItem__o **ppSVar37;
  float fVar38;
  float fVar39;
  int local_res10;
  uint local_res20;
  undefined1 local_1d8 [16];
  longlong local_1c8;
  uint local_1c0 [2];
  longlong local_1b8;
  RestaurantCooker_o *local_1b0;
  RestaurantCooking_o *local_1a8;
  undefined1 *local_1a0;
  System_Collections_Generic_List_RestaurantOrderItem__o **local_198;
  undefined4 local_190;
  uint *local_188;
  UnityEngine_Animator_o *local_180;
  longlong *local_178;
  System_Collections_Generic_List_RestaurantOrderItem__o *local_170;
  longlong lStack_168;
  undefined8 local_160;
  longlong local_158;
  undefined1 *local_150;
  System_Collections_Generic_List_RestaurantOrderItem__o *local_148;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined8 local_138;
  System_Collections_Generic_List_RestaurantOrderItem__o *local_130;
  longlong lStack_128;
  longlong local_120;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined1 local_b8 [16];
  undefined1 local_a8 [104];
  
  if (DAT_1826c38dc == '\0') {
    local_170 = (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0;
    lStack_168 = 0;
    local_160 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5398c + DAT_1826bf490),&local_170);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38dc = '\x01';
  }
  local_1a0 = local_1d8;
  local_1a8 = *(RestaurantCooking_o **)(param_1 + 10);
  local_150 = local_1a0;
  if (local_1a8 == (RestaurantCooking_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar2 = (local_1a8->fields)._cookerList;
  if (pSVar2 == (System_Collections_Generic_List_RestaurantCooker__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar2->fields)._size) {
    ppSVar37 = &(local_1a8->fields)._orderList;
    local_198 = ppSVar37;
    if (*ppSVar37 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < ((*ppSVar37)->fields)._size) {
      if ((((RestaurantCooking_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantCooking_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar19 = RestaurantCooking_<>c_TypeInfo->static_fields->__9__16_0;
      if (pSVar19 == (System_Predicate_RestaurantCooker__o *)0x0) {
        if ((((RestaurantCooking_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantCooking_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)RestaurantCooking_<>c_TypeInfo->static_fields->__9;
        pSVar19 = (System_Predicate_RestaurantCooker__o *)
                  FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
        piVar14 = Method_RestaurantCooking_<>c_<Update>b__16_0__;
        (pSVar19->fields).super.super.method_ptr = *Method_RestaurantCooking_<>c_<Update>b__16_0__;
        (pSVar19->fields).super.super.method = (intptr_t)piVar14;
        (pSVar19->fields).super.super.m_target = pIVar3;
        RestaurantCooking_<>c_TypeInfo->static_fields->__9__16_0 = pSVar19;
      }
      local_1b8 = System_Collections_Generic_List<ulong>__FindAll
                            (pSVar2,pSVar19,
                             Method_System_Collections_Generic_List<RestaurantCooker>_FindAll__);
      local_1c0[0] = 0;
      lVar22 = 0;
      local_1c8 = 0;
      local_res10 = -1;
      local_158 = local_1b8;
      if (local_1b8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      while( true ) {
        uVar18 = local_1c0[0];
        fVar38 = DAT_182366b58;
        fVar39 = DAT_182365f50;
        local_188 = (uint *)(local_1b8 + 0x18);
        if ((int)*local_188 <= (int)local_1c0[0]) break;
        if (*local_188 <= local_1c0[0]) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pRVar36 = *(RestaurantCooker_o **)
                   (*(longlong *)(local_1b8 + 0x10) + 0x20 + (longlong)(int)local_1c0[0] * 8);
        local_1b0 = pRVar36;
        if (pRVar36 == (RestaurantCooker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ppSVar1 = &(pRVar36->fields).orderList;
        local_180 = (UnityEngine_Animator_o *)ppSVar1;
        if (*ppSVar1 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar34 = ((*ppSVar1)->fields)._size;
        if (uVar34 == 0) {
          lVar20 = FUN_18011e230(RestaurantCooking_<>c__DisplayClass16_0_TypeInfo);
          local_188 = (uint *)lVar20;
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar24 = (longlong *)(lVar20 + 0x10);
          *plVar24 = 0;
          pSVar4 = *ppSVar37;
          local_178 = plVar24;
          if (pSVar4 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uStack_140 = 0;
          uStack_13c = (pSVar4->fields)._version;
          local_138 = 0;
          lStack_128 = (ulonglong)uStack_13c << 0x20;
          local_120 = 0;
          local_148 = pSVar4;
          local_130 = pSVar4;
          do {
            do {
              cVar15 = FUN_180c27ae0(&local_130,
                                     Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                                    );
              lVar22 = local_120;
              if (cVar15 == '\0') goto LAB_18057569f;
              if (local_120 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            } while (*(int *)(local_120 + 0x40) != 0);
            if (*(longlong *)(local_120 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            bVar16 = RestaurantCooker__CanCookType
                               (pRVar36,*(int32_t *)(*(longlong *)(local_120 + 0x20) + 0x20),
                                (MethodInfo *)0x0);
          } while (!bVar16);
          *plVar24 = lVar22;
LAB_18057569f:
          iVar35 = local_res10 + 1;
          *(undefined4 *)(local_1a0 + (longlong)local_res10 * 4 + 4) = 0xe9;
          if (local_1c8 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_1c8,0);
          }
          if (((iVar35 != -1) && (*(int *)(local_1a0 + (longlong)iVar35 * 4) == 0xe9)) &&
             (-1 < iVar35)) {
            iVar35 = local_res10;
          }
          local_res10 = iVar35;
          lVar22 = local_1c8;
          if (*plVar24 != 0) {
            lVar22 = *(longlong *)(*plVar24 + 0x20);
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            type = *(int32_t *)(lVar22 + 0x20);
            RestaurantCooker__UpdateMaxSameTime(pRVar36,type,(MethodInfo *)0x0);
            if ((type == 1) || (type == 3)) {
              pSVar4 = *ppSVar37;
              lVar22 = FUN_18011e230(System_Predicate<RestaurantOrderItem>_TypeInfo);
              puVar31 = Method_RestaurantCooking_<>c__DisplayClass16_0_<Update>b__1__;
              *(undefined8 *)(lVar22 + 0x10) =
                   *Method_RestaurantCooking_<>c__DisplayClass16_0_<Update>b__1__;
              *(undefined8 **)(lVar22 + 0x28) = puVar31;
              *(longlong *)(lVar22 + 0x20) = lVar20;
              if (pSVar4 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar20 = System_Collections_Generic_List<ulong>__FindAll(pSVar4);
              iVar35 = (pRVar36->fields).maxDishesSameTime;
              if (*ppSVar1 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              iVar17 = ((*ppSVar1)->fields)._size;
              for (uVar34 = 0; lVar22 = local_1c8, (int)uVar34 < iVar35 - iVar17;
                  uVar34 = uVar34 + 1) {
                if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((int)*(uint *)(lVar20 + 0x18) <= (int)uVar34) break;
                if (*(uint *)(lVar20 + 0x18) <= uVar34) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pRVar5 = *(RestaurantOrderItem_o **)
                          (*(longlong *)(lVar20 + 0x10) + 0x20 + (longlong)(int)uVar34 * 8);
                RestaurantCooker__AddOrder(pRVar36,pRVar5,(MethodInfo *)0x0);
                if (pRVar5 == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                RestaurantOrderItem__set_State(pRVar5,(pRVar5->fields)._state + 1,(MethodInfo *)0x0)
                ;
              }
            }
            else {
              RestaurantCooker__AddOrder
                        (pRVar36,(RestaurantOrderItem_o *)*plVar24,(MethodInfo *)0x0);
              pRVar5 = (RestaurantOrderItem_o *)*plVar24;
              if (pRVar5 == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              RestaurantOrderItem__set_State(pRVar5,(pRVar5->fields)._state + 1,(MethodInfo *)0x0);
              lVar22 = local_1c8;
            }
          }
        }
        else {
          while (uVar34 = uVar34 - 1, -1 < (int)uVar34) {
            pSVar4 = *ppSVar1;
            if (pSVar4 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)(pSVar4->fields)._size <= uVar34) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pRVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar34];
            if (pRVar5 == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            fVar39 = (pRVar5->fields).curTime;
            fVar38 = (float)UnityEngine_Time__get_deltaTime(0);
            fVar39 = fVar39 + fVar38;
            (pRVar5->fields).curTime = fVar39;
            if ((pRVar5->fields).totalTime <= fVar39) {
              if (*ppSVar1 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              System_Collections_Generic_List<SerieData>__RemoveAt(*ppSVar1,uVar34);
              RestaurantOrderItem__set_State(pRVar5,3,(MethodInfo *)0x0);
            }
            lVar22 = local_1c8;
          }
          if (*ppSVar1 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_1c8 = lVar22;
          if (0 < ((*ppSVar1)->fields)._size) {
            lVar20 = FUN_18011e230(RestaurantCooking_<>c__DisplayClass16_1_TypeInfo);
            pSVar4 = *ppSVar1;
            if (pSVar4 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar4->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pRVar5 = ((pSVar4->fields)._items)->m_Items[0];
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(RestaurantOrderItem_o **)(lVar20 + 0x10) = pRVar5;
            if (pRVar5 == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pCVar6 = (pRVar5->fields).cookBookCfg;
            if (pCVar6 == (CookBook_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar35 = (pCVar6->fields).type;
            if ((iVar35 == 2) || (local_1c8 = lVar22, iVar35 == 4)) {
              pSVar4 = *local_198;
              lVar21 = FUN_18011e230(System_Predicate<RestaurantOrderItem>_TypeInfo);
              puVar31 = Method_RestaurantCooking_<>c__DisplayClass16_1_<Update>b__2__;
              *(undefined8 *)(lVar21 + 0x10) =
                   *Method_RestaurantCooking_<>c__DisplayClass16_1_<Update>b__2__;
              *(undefined8 **)(lVar21 + 0x28) = puVar31;
              *(longlong *)(lVar21 + 0x20) = lVar20;
              if (pSVar4 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar20 = System_Collections_Generic_List<ulong>__FindAll(pSVar4);
              iVar35 = (pRVar36->fields).maxDishesSameTime;
              if (*ppSVar1 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              iVar17 = ((*ppSVar1)->fields)._size;
              local_1c8 = lVar22;
              for (uVar34 = 0; (int)uVar34 < iVar35 - iVar17; uVar34 = uVar34 + 1) {
                if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((int)*(uint *)(lVar20 + 0x18) <= (int)uVar34) break;
                if (*(uint *)(lVar20 + 0x18) <= uVar34) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pRVar5 = *(RestaurantOrderItem_o **)
                          (*(longlong *)(lVar20 + 0x10) + 0x20 + (longlong)(int)uVar34 * 8);
                RestaurantCooker__AddOrder(pRVar36,pRVar5,(MethodInfo *)0x0);
                if (pRVar5 == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                RestaurantOrderItem__set_State(pRVar5,(pRVar5->fields)._state + 1,(MethodInfo *)0x0)
                ;
                pRVar36 = local_1b0;
              }
            }
          }
        }
        local_1c0[0] = uVar18 + 1;
        ppSVar37 = local_198;
      }
      local_res20 = 0;
      if (local_1b8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      for (; uVar32 = STR_DishesContent_2703188, (int)local_res20 < (int)*local_188;
          local_res20 = local_res20 + 1) {
        if (*local_188 <= local_res20) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar20 = (longlong)(int)local_res20;
        lVar22 = *(longlong *)(*(longlong *)(local_1b8 + 0x10) + 0x20 + lVar20 * 8);
        pSVar7 = (local_1a8->fields).cookerGoList;
        if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar7->fields)._size <= local_res20) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pRVar36 = (RestaurantCooker_o *)((pSVar7->fields)._items)->m_Items[lVar20];
        local_1b0 = pRVar36;
        if (pRVar36 == (RestaurantCooker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar23 == (code *)0x0) {
            uVar32 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar32,0);
          }
          DAT_1826cbf40 = pcVar23;
        }
        lVar21 = (*DAT_1826cbf40)(pRVar36);
        if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar24 = (longlong *)UnityEngine_Transform__Find(lVar21,uVar32);
        iVar35 = 0;
        local_178 = plVar24;
        if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        for (; iVar17 = UnityEngine_Transform__get_childCount(plVar24,0), iVar35 < iVar17;
            iVar35 = iVar35 + 1) {
          lVar21 = UnityEngine_Transform__GetChild(plVar24,iVar35);
          if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar25 = (UnityEngine_GameObject_o *)
                    UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar21,0);
          RestaurantCooking_________(local_1a8,pUVar25,(MethodInfo *)0x0);
        }
        pRVar8 = RestaurantGameManager_TypeInfo->static_fields->SP;
        if (pRVar8 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar9 = (pRVar8->fields).cookerAniList;
        if (pSVar9 == (System_Collections_Generic_List_Animator__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar9->fields)._size <= local_res20) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        animator = ((pSVar9->fields)._items)->m_Items[lVar20];
        local_180 = animator;
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar22 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(*(longlong *)(lVar22 + 0x28) + 0x18) < 1) {
          iVar35 = local_res10;
          if (animator == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
LAB_18057605a:
          pRVar36 = local_1b0;
          puVar26 = (undefined4 *)
                    UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_a8,animator);
          local_f8 = *puVar26;
          uStack_f4 = puVar26[1];
          uStack_f0 = puVar26[2];
          uStack_ec = puVar26[3];
          local_e8 = puVar26[4];
          uStack_e4 = puVar26[5];
          uStack_e0 = puVar26[6];
          uStack_dc = puVar26[7];
          local_d8 = puVar26[8];
          cVar15 = FUN_181c01640(&local_f8,STR_idle02_27373f8);
          if (cVar15 == '\0') {
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Tools__ForceCrossFade(animator,STR_idle02_27373f8,0.0,0,fVar38,(MethodInfo *)0x0);
          }
          lVar22 = UnityEngine_GameObject__get_transform(pRVar36,0);
          if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar22 = UnityEngine_Transform__Find(lVar22,STR_TopBar_State_2703b48);
          if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar24 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar28 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR_____2702e58 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(STR_____2702e58,(((pSVar28->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar32,0);
          }
          if ((int)pSVar28->max_length == 0) {
            uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar32,0);
          }
          pSVar28->m_Items[0] = STR_____2702e58;
          if (pLVar27 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar29 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
          if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (**(code **)(*plVar24 + 0x5e0))(plVar24,pSVar29);
          lVar22 = UnityEngine_GameObject__get_transform(pRVar36,0);
          if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar22 = UnityEngine_Transform__Find(lVar22);
          if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar22);
          if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_GameObject__SetActive(lVar22);
        }
        else {
          if (animator == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar26 = (undefined4 *)
                    UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_a8,animator);
          local_f8 = *puVar26;
          uStack_f4 = puVar26[1];
          uStack_f0 = puVar26[2];
          uStack_ec = puVar26[3];
          local_e8 = puVar26[4];
          uStack_e4 = puVar26[5];
          uStack_e0 = puVar26[6];
          uStack_dc = puVar26[7];
          local_d8 = puVar26[8];
          cVar15 = FUN_181c01640(&local_f8,STR_working_27364c8);
          if (cVar15 == '\0') {
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Tools__ForceCrossFade(animator,STR_working_27364c8,0.0,0,fVar38,(MethodInfo *)0x0);
          }
          pRVar36 = local_1b0;
          lVar20 = UnityEngine_GameObject__get_transform(local_1b0,0);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar20 = UnityEngine_Transform__Find(lVar20,STR_TopBar_State_2703b48);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar24 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar20,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar28 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR_____2703af0 != (Il2CppObject *)0x0) &&
             (lVar20 = FUN_18011e180(STR_____2703af0,(((pSVar28->obj).klass)->_1).element_class),
             lVar20 == 0)) {
            uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar32,0);
          }
          if ((int)pSVar28->max_length == 0) {
            uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar32,0);
          }
          pSVar28->m_Items[0] = STR_____2703af0;
          if (pLVar27 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar29 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
          if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (**(code **)(*plVar24 + 0x5e0))(plVar24,pSVar29);
          lVar20 = UnityEngine_GameObject__get_transform(pRVar36,0);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar20 = UnityEngine_Transform__Find(lVar20,STR_TopBar_Work_2703a00);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar20 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (lVar20,0);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_GameObject__SetActive(lVar20,1);
          plVar24 = local_178;
          __this = local_1a8;
          pSVar4 = *(System_Collections_Generic_List_RestaurantOrderItem__o **)(lVar22 + 0x28);
          if (pSVar4 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar13 = (ulonglong)(uint)(pSVar4->fields)._version;
          lStack_168 = uVar13 << 0x20;
          local_160 = 0;
          lStack_128 = uVar13 << 0x20;
          local_120 = 0;
          local_170 = pSVar4;
          local_130 = pSVar4;
          while (cVar15 = FUN_180c27ae0(&local_130), cVar15 != '\0') {
            pUVar25 = RestaurantCooking__GetPool(__this,(MethodInfo *)0x0);
            if (pUVar25 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar22 = UnityEngine_GameObject__get_transform(pUVar25,0);
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Transform__SetParent(lVar22,plVar24,0);
            lVar22 = UnityEngine_GameObject__get_transform(pUVar25,0);
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Transform__SetAsLastSibling(lVar22,0);
            lVar22 = UnityEngine_GameObject__get_transform(pUVar25,0);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            plVar30 = (longlong *)UnityEngine_Vector3__get_one(local_b8,0);
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_198 = (System_Collections_Generic_List_RestaurantOrderItem__o **)*plVar30;
            local_190 = (undefined4)plVar30[1];
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar23 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar23 == (code *)0x0) {
                uVar32 = FUN_180116240(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar32,0);
              }
              DAT_1826cae70 = pcVar23;
            }
            (*DAT_1826cae70)(lVar22,&local_198);
            lVar22 = UnityEngine_GameObject__get_transform(pUVar25,0);
            puVar31 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_148,0);
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_108 = *puVar31;
            local_100 = *(undefined4 *)(puVar31 + 1);
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar23 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar23 == (code *)0x0) {
                uVar32 = FUN_180116240(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar32,0);
              }
              DAT_1826ca9c0 = pcVar23;
            }
            (*DAT_1826ca9c0)(lVar22,&local_108);
            lVar22 = UnityEngine_GameObject__get_transform(pUVar25,0);
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar22 = UnityEngine_Transform__Find(lVar22,STR_TableNumber_Text_27039e0,0);
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar30 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
            lVar22 = local_120;
            if (local_120 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_1c0[0] = *(int *)(local_120 + 0x14) + 1;
            uVar32 = FUN_18011de60(int_TypeInfo,local_1c0);
            uVar32 = System_String__Format(STR__0__26dbc50,uVar32,0);
            if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (**(code **)(*plVar30 + 0x5e0))(plVar30,uVar32,*(undefined8 *)(*plVar30 + 0x5e8));
            lVar20 = UnityEngine_GameObject__get_transform(pUVar25,0);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar20 = UnityEngine_Transform__Find(lVar20,STR_mask_2702d30,0);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar20 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar20,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_UI_Image__set_fillAmount
                      (lVar20,fVar39 - *(float *)(lVar22 + 0x28) / *(float *)(lVar22 + 0x2c),0);
            if (*(longlong *)(lVar22 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_1c0[0] = *(uint *)(*(longlong *)(lVar22 + 0x20) + 0x10);
            uVar32 = FUN_18011de60(int_TypeInfo,local_1c0);
            uVar32 = System_String__Concat(STR_cooKID__26d6948,uVar32,0);
            pRVar10 = (__this->fields)._sys;
            if (pRVar10 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar11 = (pRVar10->fields).cbSprites;
            if (pSVar11 == (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar18 = (*(code *)**(undefined8 **)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<string,_Sprite>_TryGetValue__
                                     + 0x18) + 0xc0) + 0x88))(pSVar11,uVar32);
            if (-1 < (int)uVar18) {
              pSVar12 = (pSVar11->fields).entries;
              if (pSVar12 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
              {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((uint)pSVar12->max_length <= uVar18) {
                uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar32,0);
              }
              pIVar3 = pSVar12->m_Items[(int)uVar18].fields.value;
              lVar22 = UnityEngine_GameObject__get_transform(pUVar25,0);
              if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              _transform = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar22);
              pUVar33 = Extension__Image(_transform,(MethodInfo *)0x0);
              if (pUVar33 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_UI_Image__set_sprite(pUVar33,pIVar3);
            }
          }
          iVar35 = local_res10 + 1;
          *(undefined4 *)(local_1a0 + (longlong)local_res10 * 4 + 4) = 0x589;
          if (local_1c8 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_1c8,0);
          }
          if ((iVar35 == -1) || (*(int *)(local_1a0 + (longlong)iVar35 * 4) != 0x589))
          goto LAB_18057605a;
          if (-1 < iVar35) {
            iVar35 = local_res10;
          }
        }
        local_res10 = iVar35;
      }
    }
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


