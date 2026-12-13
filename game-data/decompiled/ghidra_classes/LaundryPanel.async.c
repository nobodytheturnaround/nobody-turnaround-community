// ==== LaundryPanel.<InitContent>d__10$$MoveNext -> FUN_1808f09a0 @ 1808f09a0

void FUN_1808f09a0(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  float *pfVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  void *pvVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar10;
  FrameWork_ClothesSaveData_o *pFVar11;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar12;
  ResTools_o *__this;
  FrameWork_GameManager_o *pFVar13;
  FrameWork_DataManager_o *pFVar14;
  undefined8 *puVar15;
  intptr_t *piVar16;
  int iVar17;
  Il2CppObject *pIVar18;
  Il2CppClass *pIVar19;
  System_String_o *pSVar20;
  System_String_o *pSVar21;
  System_Action_Sprite__o *action;
  ItemChothesConfig_o *pIVar22;
  code *pcVar23;
  longlong lVar24;
  longlong *plVar25;
  LanguageTools_o *pLVar26;
  System_Object_array *pSVar27;
  System_String_o *pSVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  longlong lVar31;
  int iVar32;
  longlong *plVar33;
  uint uVar34;
  int iVar35;
  FrameWork_GameManager_c *pFVar36;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar37;
  float fVar38;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  longlong *local_res18;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  uVar34 = 0;
  local_res10 = param_2;
  if (DAT_1826c4d99 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbc4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d99 = '\x01';
  }
  pvVar5 = *(void **)(param_1 + 10);
  if (*param_1 != 0) {
    if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar33 = *(longlong **)((longlong)pvVar5 + 0x70);
    if (plVar33 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar33 + 0x5e0))(plVar33,STR_0_26d6b90,*(undefined8 *)(*plVar33 + 0x5e8));
    plVar33 = *(longlong **)((longlong)pvVar5 + 0x78);
    pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar13->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar6->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar38 = (pPVar7->fields)._money;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar38 = Tools__FloatToN2(fVar38,(MethodInfo *)0x0);
    uVar29 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar29 = System_Number__FormatSingle(fVar38,0,uVar29,0);
    if (plVar33 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar29,*(undefined8 *)(*plVar33 + 0x5e8));
    if (*(longlong *)((longlong)pvVar5 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = *(longlong *)(*(longlong *)((longlong)pvVar5 + 0x60) + 0xf8);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar24,0);
    if (*(longlong *)((longlong)pvVar5 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = *(longlong *)(*(longlong *)((longlong)pvVar5 + 0x60) + 0xf8);
    lVar31 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar15 = Method_LaundryPanel_OnClickBtn__;
    *(undefined8 *)(lVar31 + 0x10) = *Method_LaundryPanel_OnClickBtn__;
    *(undefined8 **)(lVar31 + 0x28) = puVar15;
    *(void **)(lVar31 + 0x20) = pvVar5;
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar24,lVar31,0);
    if (*(longlong *)((longlong)pvVar5 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = *(longlong *)(*(longlong *)((longlong)pvVar5 + 0x68) + 0xf8);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar24,0);
    if (*(longlong *)((longlong)pvVar5 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = *(longlong *)(*(longlong *)((longlong)pvVar5 + 0x68) + 0xf8);
    lVar31 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar15 = Method_LaundryPanel_OnCloseBtn__;
    *(undefined8 *)(lVar31 + 0x10) = *Method_LaundryPanel_OnCloseBtn__;
    *(undefined8 **)(lVar31 + 0x28) = puVar15;
    *(void **)(lVar31 + 0x20) = pvVar5;
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar24,lVar31,0);
    lVar24 = *(longlong *)((longlong)pvVar5 + 0x60);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cda70 = pcVar23;
    }
    lVar24 = (*DAT_1826cda70)(lVar24);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826ccce0 = pcVar23;
    }
    (*DAT_1826ccce0)(lVar24,0);
    *(undefined1 *)((longlong)pvVar5 + 0x80) = 0;
    fVar38 = DAT_1823666f8;
    pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar13->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar8 = (pFVar6->fields).GetPlayerDataSystem;
    if (pPVar8 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar9 = (pPVar8->fields).model;
    if (pPVar9 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar10 = (pPVar9->fields).holdClothesList;
    pFVar36 = FrameWork_GameManager_TypeInfo;
    if (pSVar10 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      uVar2 = (pSVar10->fields)._size;
      if ((int)uVar2 <= (int)uVar34) {
        plVar33 = (longlong *)((longlong)pvVar5 + 0x48);
        local_res18 = plVar33;
        if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar35 = *(int *)(*plVar33 + 0x18);
        lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar23 == (code *)0x0) {
            uVar29 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar29,0);
          }
          DAT_1826ca918 = pcVar23;
        }
        iVar17 = (*DAT_1826ca918)(lVar24);
        lVar24 = *plVar33;
        if (iVar17 < iVar35) {
          if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar35 = *(int *)(lVar24 + 0x18);
          lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
          if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar23 == (code *)0x0) {
              uVar29 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar29,0);
            }
            DAT_1826ca918 = pcVar23;
          }
          iVar17 = (*DAT_1826ca918)(lVar24);
          lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
          if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar23 == (code *)0x0) {
              uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar29,0);
            }
            DAT_1826cac48 = pcVar23;
          }
          lVar24 = (*DAT_1826cac48)(lVar24,0);
          if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar23 == (code *)0x0) {
              uVar29 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar29,0);
            }
            DAT_1826cda70 = pcVar23;
          }
          uVar29 = (*DAT_1826cda70)();
          for (iVar32 = 0; iVar32 < iVar35 - iVar17; iVar32 = iVar32 + 1) {
            uVar30 = *(undefined8 *)((longlong)pvVar5 + 0x58);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Instantiate<object>
                      (uVar29,uVar30,Method_UnityEngine_Object_Instantiate<GameObject>__);
          }
        }
        else {
          if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar35 = *(int *)(lVar24 + 0x18);
          if (*(longlong *)((longlong)pvVar5 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar23 == (code *)0x0) {
              uVar29 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar29,0);
            }
            DAT_1826ca918 = pcVar23;
          }
          iVar17 = (*DAT_1826ca918)();
          if (iVar35 < iVar17) {
            if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar35 = *(int *)(*plVar33 + 0x18);
            while( true ) {
              if (*(longlong *)((longlong)pvVar5 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826ca918 == (code *)0x0) {
                pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                if (pcVar23 == (code *)0x0) {
                  uVar29 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar29,0);
                }
                DAT_1826ca918 = pcVar23;
              }
              iVar17 = (*DAT_1826ca918)();
              if (iVar17 <= iVar35) break;
              lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
              if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar23 == (code *)0x0) {
                  uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar29,0);
                }
                DAT_1826cac48 = pcVar23;
              }
              lVar24 = (*DAT_1826cac48)(lVar24);
              if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar23 == (code *)0x0) {
                  uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar29,0);
                }
                DAT_1826cac48 = pcVar23;
              }
              lVar24 = (*DAT_1826cac48)(lVar24);
              if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar23 == (code *)0x0) {
                  uVar29 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar29,0);
                }
                DAT_1826cda70 = pcVar23;
              }
              lVar24 = (*DAT_1826cda70)(lVar24);
              if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar23 == (code *)0x0) {
                  uVar29 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar29,0);
                }
                DAT_1826ccce0 = pcVar23;
              }
              (*DAT_1826ccce0)(lVar24);
              iVar35 = iVar35 + 1;
            }
          }
        }
        param_1[0xc] = 0;
        iVar35 = 0;
        goto LAB_1808f11d5;
      }
      if (uVar2 <= uVar34) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar11 = ((pSVar10->fields)._items)->m_Items[(int)uVar34];
      if (pFVar11 == (FrameWork_ClothesSaveData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar13 = pFVar36->static_fields->Instance;
      if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar13->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar8 = (pFVar6->fields).GetPlayerDataSystem;
      if (pPVar8 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar9 = (pPVar8->fields).model;
      if (pPVar9 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((pFVar11->fields).id != (pPVar9->fields)._clothesid) &&
         (pfVar1 = &(pFVar11->fields).clean, *pfVar1 <= fVar38 && fVar38 != *pfVar1)) {
        lVar24 = FUN_18011e230(LaundryPanel_LaundryCloth_TypeInfo);
        if ((uint)(pSVar10->fields)._size <= uVar34) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar11 = ((pSVar10->fields)._items)->m_Items[(int)uVar34];
        if (pFVar11 == (FrameWork_ClothesSaveData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(int32_t *)(lVar24 + 0x10) = (pFVar11->fields).id;
        if ((uint)(pSVar10->fields)._size <= uVar34) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar11 = ((pSVar10->fields)._items)->m_Items[(int)uVar34];
        if (pFVar11 == (FrameWork_ClothesSaveData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar35 = (pFVar11->fields).clothConfigID;
        *(int *)(lVar24 + 0x14) = iVar35;
        if ((uint)(pSVar10->fields)._size <= uVar34) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar11 = ((pSVar10->fields)._items)->m_Items[(int)uVar34];
        if (pFVar11 == (FrameWork_ClothesSaveData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(float *)(lVar24 + 0x18) = (pFVar11->fields).clean;
        if ((uint)(pSVar10->fields)._size <= uVar34) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar11 = ((pSVar10->fields)._items)->m_Items[(int)uVar34];
        if (pFVar11 == (FrameWork_ClothesSaveData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(int32_t *)(lVar24 + 0x20) = (pFVar11->fields).Durability;
        pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar14 = (pFVar13->fields).m_DataManager;
        if (pFVar14 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar12 = (pFVar14->fields).itemChothesConfigList;
        if (pSVar12 == (System_Collections_Generic_List_ItemChothesConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar12->fields)._size <= iVar35 - 0x3e9U) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pIVar22 = ((pSVar12->fields)._items)->m_Items[(longlong)iVar35 + -0x3e9];
        if (pIVar22 == (ItemChothesConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(int32_t *)(lVar24 + 0x1c) = (pIVar22->fields).washPrice;
        if (*(longlong *)((longlong)pvVar5 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (*(longlong *)((longlong)pvVar5 + 0x48),lVar24,
                   Method_System_Collections_Generic_List<LaundryPanel_LaundryCloth>_Add__);
        pFVar36 = FrameWork_GameManager_TypeInfo;
      }
      uVar34 = uVar34 + 1;
    } while( true );
  }
  pEVar37 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xe);
  if (pEVar37 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
    pEVar37 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
    plVar33 = (longlong *)((longlong)pvVar5 + 0x48);
  }
  else {
    bVar3 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar37->klass->_2).typeHierarchyDepth < bVar3) ||
       ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
        (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar37);
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
    plVar33 = (longlong *)((longlong)pvVar5 + 0x48);
  }
  while( true ) {
    local_res18 = plVar33;
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (&local_78,pEVar37,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
    pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar13->fields).m_DataManager;
    if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = *plVar33;
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar24 + 0x18) <= (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0x10) + 0x20 + (longlong)param_1[0xc] * 8);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar14 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar22 = FrameWork_DataManager__GetItemChothesConfig
                        (pFVar14,*(int32_t *)(lVar24 + 0x14),(MethodInfo *)0x0);
    if (pIVar22 == (ItemChothesConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
    iVar35 = param_1[0xc];
    if ((pIVar22->fields).itemLable == 0) {
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,iVar35);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cda70 = pcVar23;
      }
      lVar24 = (*DAT_1826cda70)(lVar24);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826ccce0 = pcVar23;
      }
      (*DAT_1826ccce0)(lVar24,0);
    }
    else {
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,iVar35);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cda70 = pcVar23;
      }
      lVar24 = (*DAT_1826cda70)(lVar24);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826ccce0 = pcVar23;
      }
      (*DAT_1826ccce0)(lVar24,1);
    }
    lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
    iVar35 = param_1[0xc];
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,iVar35);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,1);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar25 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
    lVar24 = *plVar33;
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar24 + 0x18) <= (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0x10) + 0x20 + (longlong)param_1[0xc] * 8);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((*(int *)(lVar24 + 0x14) == 0x3fe) || (5 < *(int *)(lVar24 + 0x20))) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar26 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar27 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_____2703ea0 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(STR_____2703ea0,(((pSVar27->obj).klass)->_1).element_class),
         lVar24 == 0)) {
        uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,0);
      }
      if ((int)pSVar27->max_length == 0) {
        uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,0);
      }
      pSVar27->m_Items[0] = STR_____2703ea0;
      if (pLVar26 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar28 = LanguageTools__GetLanguage(pLVar26,pSVar27,(MethodInfo *)0x0);
      uVar29 = STR_F0_27327c8;
      lVar24 = *plVar33;
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar24 + 0x18) <= (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0x10) + 0x20 + (longlong)param_1[0xc] * 8);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar4 = *(undefined4 *)(lVar24 + 0x18);
      uVar30 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar29 = System_Number__FormatSingle(uVar4,uVar29,uVar30,0);
      uVar29 = System_String__Concat
                         (STR__color__FFFFFF__26fd2f0,pSVar28,uVar29,STR___color__26dafe0,0);
      if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar25 + 0x5e0))(plVar25,uVar29,*(undefined8 *)(*plVar25 + 0x5e8));
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar26 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar27 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_______26fcde8 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(STR_______26fcde8,(((pSVar27->obj).klass)->_1).element_class),
         lVar24 == 0)) {
        uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,0);
      }
      if ((int)pSVar27->max_length == 0) {
        uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,0);
      }
      pSVar27->m_Items[0] = STR_______26fcde8;
      if (pLVar26 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar28 = LanguageTools__GetLanguage(pLVar26,pSVar27,(MethodInfo *)0x0);
      uVar29 = System_String__Concat(STR__color__FF0500__26fccb0,pSVar28,STR___color__26dafe0,0);
      if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar25 + 0x5e0))(plVar25,uVar29,*(undefined8 *)(*plVar25 + 0x5e8));
      lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
      iVar35 = param_1[0xc];
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,iVar35);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,3);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cda70 = pcVar23;
      }
      lVar24 = (*DAT_1826cda70)(lVar24);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826ccce0 = pcVar23;
      }
      (*DAT_1826ccce0)(lVar24,0);
      lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
      iVar35 = param_1[0xc];
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,iVar35);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar24,Method_UnityEngine_Component_GetComponent<Toggle>__);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar23 == (code *)0x0) {
          uVar29 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar29,0);
        }
        DAT_1826cdea0 = pcVar23;
      }
      (*DAT_1826cdea0)(lVar24,0);
    }
    lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
    iVar35 = param_1[0xc];
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,iVar35);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,2);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar25 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
    uVar29 = STR_F0_27327c8;
    lVar24 = *plVar33;
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar24 + 0x18) <= (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0x10) + 0x20 + (longlong)param_1[0xc] * 8);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar4 = *(undefined4 *)(lVar24 + 0x1c);
    uVar30 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar29 = System_Number__FormatInt32(uVar4,uVar29,uVar30,0);
    if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar25 + 0x5e0))(plVar25,uVar29,*(undefined8 *)(*plVar25 + 0x5e8));
    lVar24 = *(longlong *)((longlong)pvVar5 + 0x50);
    lVar31 = *(longlong *)((longlong)pvVar5 + 0x58);
    iVar35 = param_1[0xc];
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar31 = (*DAT_1826cac48)(lVar31,iVar35);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar31 = (*DAT_1826cac48)(lVar31,0);
    if (lVar31 == 0) break;
    uVar29 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar31,Method_UnityEngine_Component_GetComponent<Toggle>__);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (lVar24,uVar29,Method_System_Collections_Generic_List<Toggle>_Add__);
    lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
    iVar35 = param_1[0xc];
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,iVar35);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cda70 = pcVar23;
    }
    lVar24 = (*DAT_1826cda70)(lVar24);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826ccce0 = pcVar23;
    }
    (*DAT_1826ccce0)(lVar24,1);
    param_1[0xc] = param_1[0xc] + 1;
    iVar35 = param_1[0xc];
LAB_1808f11d5:
    plVar33 = local_res18;
    if (*local_res18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*local_res18 + 0x18) <= iVar35) {
      *(undefined1 *)((longlong)pvVar5 + 0x80) = 1;
      *param_1 = -2;
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_180c999f0();
      }
      return;
    }
    pIVar18 = (Il2CppObject *)FUN_18011e230(LaundryPanel_<>c__DisplayClass10_0_TypeInfo);
    if (pIVar18 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar18[1].monitor = pvVar5;
    lVar24 = *(longlong *)((longlong)pvVar5 + 0x58);
    iVar35 = param_1[0xc];
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,iVar35);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar23 == (code *)0x0) {
        uVar29 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar29,0);
      }
      DAT_1826cac48 = pcVar23;
    }
    lVar24 = (*DAT_1826cac48)(lVar24,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar19 = (Il2CppClass *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar24,Method_UnityEngine_Component_GetComponent<Image>__);
    pIVar18[1].klass = pIVar19;
    pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar13->fields).m_ResTools;
    lVar24 = *plVar33;
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar24 + 0x18) <= (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0x10) + 0x20 + (longlong)param_1[0xc] * 8);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar24 + 0x14));
    pSVar20 = (System_String_o *)FUN_18011de60(int_TypeInfo,&local_res10);
    pSVar28 = STR_Clothes__26deb90;
    if (DAT_1826c7a7d == '\0') {
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),&local_60)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a7d = '\x01';
    }
    if (pSVar28 == (System_String_o *)0x0) {
      pSVar28 = string_TypeInfo->static_fields->Empty;
    }
    if (pSVar20 == (System_String_o *)0x0) {
      pSVar20 = string_TypeInfo->static_fields->Empty;
    }
    if (pSVar28 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar28 = (System_String_o *)
              (*(pSVar28->klass->vtable)._3_ToString.methodPtr)
                        (pSVar28,(pSVar28->klass->vtable)._3_ToString.method);
    if (pSVar20 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar20 = (System_String_o *)
              (*(pSVar20->klass->vtable)._3_ToString.methodPtr)
                        (pSVar20,(pSVar20->klass->vtable)._3_ToString.method);
    if (DAT_1826c7a10 == '\0') {
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_60)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar28 == (System_String_o *)0x0) ||
       (iVar35 = (pSVar28->fields).m_stringLength, iVar35 == 0)) {
      if ((pSVar20 == (System_String_o *)0x0) || ((pSVar20->fields).m_stringLength == 0)) {
        pSVar20 = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((pSVar20 == (System_String_o *)0x0) ||
            (iVar17 = (pSVar20->fields).m_stringLength, iVar17 == 0)) {
      pSVar20 = pSVar28;
    }
    else {
      pSVar21 = (System_String_o *)FUN_180125890(iVar35 + iVar17);
      System_String__FillStringChecked(pSVar21,0,pSVar28,0);
      System_String__FillStringChecked(pSVar21,iVar35,pSVar20,0);
      pSVar20 = pSVar21;
    }
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar16 = Method_LaundryPanel_<>c__DisplayClass10_0_<InitContent>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_LaundryPanel_<>c__DisplayClass10_0_<InitContent>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar16;
    (action->fields).super.super.m_target = pIVar18;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar37 = ResTools__LoadSprite(__this,pSVar20,action,(MethodInfo *)0x0);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar37;
    if ((pEVar37->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xe) = pEVar37;
      FUN_1812454e0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_LaundryPanel_<InitContent>d__10>__
                   );
      return;
    }
    plVar33 = local_res18;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


