// ==== MTBBoxMgrCtrl$$Update @ 1806f54a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBBoxMgrCtrl__Update(MTBBoxMgrCtrl_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  bool bVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42ad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31164 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ad = '\x01';
  }
  pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar1 == (RZMTBGameMgr_o *)0x0) {
LAB_1806f5557:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar2 = RZMTBGameMgr__get_IsEnabled(pRVar1,(MethodInfo *)0x0);
  if (bVar2) {
    pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar1 == (RZMTBGameMgr_o *)0x0) goto LAB_1806f5557;
    if ((pRVar1->fields).IsFirst == false) {
      MTBBoxMgrCtrl__OnCollisionPlayer(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== MTBBoxMgrCtrl$$GuideCollisionPlayer @ 1806f5560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBBoxMgrCtrl__GuideCollisionPlayer(MTBBoxMgrCtrl_o *__this,MethodInfo *method)

{
  byte bVar1;
  RZMTBBoxManager_array *pRVar2;
  RZMTBBoxVo_array *pRVar3;
  RZMTBGameMgr_o *pRVar4;
  RZMTBPlayer_o *pRVar5;
  RZMTBBoxVo_o *pRVar6;
  undefined4 uVar7;
  int iVar8;
  System_Collections_Generic_List_RZMTBBoxVo__o *pSVar9;
  Il2CppArrayBounds *pIVar10;
  longlong lVar11;
  Il2CppArrayBounds *pIVar12;
  code *pcVar13;
  longlong lVar14;
  RZMTBBoxManager_o *__this_00;
  undefined8 uVar15;
  Il2CppClass *pIVar16;
  int iVar17;
  il2cpp_array_lower_bound_t iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  int local_res18;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c42bc == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31154 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42bc = '\x01';
  }
  pSVar9 = (System_Collections_Generic_List_RZMTBBoxVo__o *)
           FUN_18011e230(System_Collections_Generic_List<RZMTBBoxVo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar9,Method_System_Collections_Generic_List<RZMTBBoxVo>__ctor__);
  (__this->fields).colobj = pSVar9;
  iVar22 = 0;
  pRVar2 = (__this->fields).BoxsMgr;
  if (pRVar2 == (RZMTBBoxManager_array *)0x0) goto LAB_1806f5b7a;
  if ((int)pRVar2->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((pRVar2->m_Items[0] == (RZMTBBoxManager_o *)0x0) ||
     (pRVar3 = (pRVar2->m_Items[0]->fields).Boxs, pRVar3 == (RZMTBBoxVo_array *)0x0))
  goto LAB_1806f5b7a;
  pIVar16 = (pRVar3->obj).klass;
  bVar1 = (pIVar16->_2).rank;
  if (bVar1 == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar15,0);
  }
  pIVar12 = pRVar3->bounds;
  if (pIVar12 == (Il2CppArrayBounds *)0x0) {
    iVar18 = 0;
    pIVar10 = (Il2CppArrayBounds *)&pRVar3->max_length;
  }
  else {
    iVar18 = pIVar12->lower_bound;
    pIVar10 = pIVar12;
  }
  iVar17 = iVar18 + -1 + (int)pIVar10->length;
  if (bVar1 < 2) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar15,0);
  }
  if (pIVar12 == (Il2CppArrayBounds *)0x0) {
    iVar8 = 0;
    iVar21 = (int)pRVar3->max_length;
  }
  else {
    iVar8 = pIVar12[1].lower_bound;
    iVar21 = (int)pIVar12[1].length;
  }
  if (bVar1 < 3) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar15,0);
  }
  if (pIVar12 == (Il2CppArrayBounds *)0x0) {
    iVar20 = (int)pRVar3->max_length + -1;
    local_res18 = 0;
  }
  else {
    iVar20 = pIVar12[2].lower_bound + -1 + (int)pIVar12[2].length;
    local_res18 = pIVar12->lower_bound;
  }
  if (iVar17 < local_res18) {
LAB_1806f57b2:
    pRVar2 = (__this->fields).BoxsMgr;
    if (pRVar2 == (RZMTBBoxManager_array *)0x0) goto LAB_1806f5b7a;
    if ((int)pRVar2->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if (pRVar2->m_Items[0] == (RZMTBBoxManager_o *)0x0) goto LAB_1806f5b7a;
    RZMTBBoxManager__ResetAnimtorDisplay(pRVar2->m_Items[0],(MethodInfo *)0x0);
  }
  else {
    do {
      iVar24 = 0;
      if ((pIVar16->_2).rank < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      pIVar12 = pRVar3->bounds;
      if (pIVar12 != (Il2CppArrayBounds *)0x0) {
        iVar24 = pIVar12[1].lower_bound;
      }
      for (; iVar24 <= iVar21 + -1 + iVar8; iVar24 = iVar24 + 1) {
        iVar18 = 0;
        if ((pIVar16->_2).rank < 3) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        if (pIVar12 != (Il2CppArrayBounds *)0x0) {
          iVar18 = pIVar12[2].lower_bound;
        }
        if (iVar18 <= iVar20) {
          do {
            lVar11 = FUN_180016910(pRVar3,(longlong)local_res18,(longlong)iVar24,(longlong)iVar18);
            if (lVar11 == 0) goto LAB_1806f5b7a;
            if (*(char *)(lVar11 + 0x30) != '\0') {
              pSVar9 = (__this->fields).colobj;
              if (pSVar9 == (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0)
              goto LAB_1806f5b7a;
              System_Collections_Generic_List<lossItemInfo>__Add(pSVar9,lVar11);
              iVar22 = iVar22 + 1;
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 <= iVar20);
          pIVar16 = (pRVar3->obj).klass;
          pIVar12 = pRVar3->bounds;
        }
      }
      local_res18 = local_res18 + 1;
    } while (local_res18 <= iVar17);
    if (iVar22 < 1) goto LAB_1806f57b2;
  }
  pSVar9 = (__this->fields).colobj;
  if (pSVar9 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) {
    pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if ((pSVar9->fields)._size < 1) {
      if ((pRVar4 != (RZMTBGameMgr_o *)0x0) &&
         (pRVar5 = (pRVar4->fields).player, pRVar5 != (RZMTBPlayer_o *)0x0)) {
        (pRVar5->fields).IsCanPutDown = false;
        return;
      }
    }
    else if ((pRVar4 != (RZMTBGameMgr_o *)0x0) &&
            (pRVar5 = (pRVar4->fields).player, pRVar5 != (RZMTBPlayer_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar13;
      }
      lVar11 = (*DAT_1826cdc30)(pRVar5);
      if (lVar11 != 0) {
        local_88 = 0;
        local_80 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cade8 = pcVar13;
        }
        (*DAT_1826cade8)(lVar11,&local_88);
        pSVar9 = (__this->fields).colobj;
        if (pSVar9 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) {
          if ((pSVar9->fields)._size == 0) {
LAB_1806f5c5a:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pRVar6 = ((pSVar9->fields)._items)->m_Items[0];
          if (pRVar6 != (RZMTBBoxVo_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cdc30 = pcVar13;
            }
            lVar11 = (*DAT_1826cdc30)(pRVar6);
            if (lVar11 != 0) {
              local_98 = 0;
              local_90 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar13 == (code *)0x0) {
                  uVar15 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cade8 = pcVar13;
              }
              (*DAT_1826cade8)(lVar11,&local_98);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              uVar7 = local_80;
              uVar15 = local_88;
              local_78 = local_98;
              local_70 = CONCAT44(local_70._4_4_,local_90);
              local_98 = local_88;
              local_90 = local_80;
              fVar25 = (float)UnityEngine_Vector3__Distance(&local_98,&local_78);
              uVar19 = 1;
              pSVar9 = (__this->fields).colobj;
              if (pSVar9 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) {
                lVar11 = 0x28;
                uVar23 = 0;
                do {
                  if ((pSVar9->fields)._size <= (int)uVar19) {
                    if ((uint)(pSVar9->fields)._size <= uVar23) goto LAB_1806f5c5a;
                    pRVar6 = ((pSVar9->fields)._items)->m_Items[(int)uVar23];
                    if (((pRVar6 != (RZMTBBoxVo_o *)0x0) &&
                        (lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                            (pRVar6,0), lVar11 != 0)) &&
                       (lVar11 = UnityEngine_Transform__GetParent(lVar11,0), lVar11 != 0)) {
                      __this_00 = (RZMTBBoxManager_o *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar11,
                                             Method_UnityEngine_Component_GetComponent<RZMTBBoxManager>__
                                            );
                      pSVar9 = (__this->fields).colobj;
                      if (pSVar9 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) {
                        if ((uint)(pSVar9->fields)._size <= uVar23) goto LAB_1806f5c5a;
                        if (__this_00 != (RZMTBBoxManager_o *)0x0) {
                          RZMTBBoxManager__CheckCollisonBox
                                    (__this_00,((pSVar9->fields)._items)->m_Items[(int)uVar23],
                                     (MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                    break;
                  }
                  if (pSVar9 == (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) break;
                  if ((uint)(pSVar9->fields)._size <= uVar19) goto LAB_1806f5c5a;
                  lVar14 = *(longlong *)
                            ((longlong)((pSVar9->fields)._items)->m_Items + lVar11 + -0x20);
                  if (lVar14 == 0) break;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar14 = (*DAT_1826cdc30)(lVar14);
                  if (lVar14 == 0) break;
                  local_88 = 0;
                  local_80 = 0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar13 == (code *)0x0) {
                      uVar15 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826cade8 = pcVar13;
                  }
                  (*DAT_1826cade8)(lVar14,&local_88);
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  local_78 = local_88;
                  local_70 = CONCAT44(local_70._4_4_,local_80);
                  local_98 = uVar15;
                  local_90 = uVar7;
                  fVar26 = (float)UnityEngine_Vector3__Distance(&local_98,&local_78);
                  if (fVar26 < fVar25) {
                    fVar25 = fVar26;
                    uVar23 = uVar19;
                  }
                  uVar19 = uVar19 + 1;
                  lVar11 = lVar11 + 8;
                  pSVar9 = (__this->fields).colobj;
                } while (pSVar9 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0);
              }
            }
          }
        }
      }
    }
  }
LAB_1806f5b7a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MTBBoxMgrCtrl$$OnCollisionPlayer @ 1806f5c80

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBBoxMgrCtrl__OnCollisionPlayer(MTBBoxMgrCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  RZMTBBoxVo_array *pRVar3;
  RZMTBGameMgr_o *pRVar4;
  RZMTBPlayer_o *pRVar5;
  RZMTBBoxVo_o *pRVar6;
  undefined4 uVar7;
  Il2CppArrayBounds *pIVar8;
  longlong lVar9;
  Il2CppArrayBounds *pIVar10;
  code *pcVar11;
  longlong lVar12;
  RZMTBBoxManager_o *__this_00;
  undefined8 uVar13;
  RZMTBBoxManager_array *pRVar14;
  System_Collections_Generic_List_RZMTBBoxVo__o *pSVar15;
  Il2CppClass *pIVar16;
  int iVar17;
  il2cpp_array_lower_bound_t iVar18;
  uint uVar19;
  longlong lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  int local_res18;
  uint local_res20;
  longlong local_98;
  undefined4 local_90;
  longlong local_88;
  undefined4 local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c429b == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3115c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c429b = '\x01';
  }
  pSVar15 = (__this->fields).colobj;
  if (pSVar15 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) {
    iVar26 = (pSVar15->fields)._size;
    if (0 < iVar26) {
      System_Array__Clear((pSVar15->fields)._items,0,iVar26,0);
      (pSVar15->fields)._size = 0;
    }
    piVar1 = &(pSVar15->fields)._version;
    *piVar1 = *piVar1 + 1;
    local_res20 = 0;
    pRVar14 = (__this->fields).BoxsMgr;
    if (pRVar14 != (RZMTBBoxManager_array *)0x0) {
      while( true ) {
        iVar23 = 0;
        iVar26 = 0;
        if ((int)pRVar14->max_length <= (int)local_res20) break;
        if (pRVar14 == (RZMTBBoxManager_array *)0x0) goto LAB_1806f62da;
        local_98 = (longlong)(int)local_res20;
        if ((uint)pRVar14->max_length <= local_res20) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((pRVar14->m_Items[local_98] == (RZMTBBoxManager_o *)0x0) ||
           (pRVar3 = (pRVar14->m_Items[local_98]->fields).Boxs, pRVar3 == (RZMTBBoxVo_array *)0x0))
        goto LAB_1806f62da;
        pIVar16 = (pRVar3->obj).klass;
        bVar2 = (pIVar16->_2).rank;
        if (bVar2 == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        pIVar10 = pRVar3->bounds;
        if (pIVar10 == (Il2CppArrayBounds *)0x0) {
          pIVar8 = (Il2CppArrayBounds *)&pRVar3->max_length;
          iVar18 = iVar26;
        }
        else {
          iVar18 = pIVar10->lower_bound;
          pIVar8 = pIVar10;
        }
        iVar17 = iVar18 + -1 + (int)pIVar8->length;
        if (bVar2 < 2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        if (pIVar10 == (Il2CppArrayBounds *)0x0) {
          iVar22 = (int)pRVar3->max_length;
        }
        else {
          iVar26 = pIVar10[1].lower_bound;
          iVar22 = (int)pIVar10[1].length;
        }
        if (bVar2 < 3) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        if (pIVar10 == (Il2CppArrayBounds *)0x0) {
          iVar21 = (int)pRVar3->max_length + -1;
          local_res18 = iVar23;
        }
        else {
          iVar21 = pIVar10[2].lower_bound + -1 + (int)pIVar10[2].length;
          local_res18 = pIVar10->lower_bound;
        }
        if (iVar17 < local_res18) {
LAB_1806f5efa:
          pRVar14 = (__this->fields).BoxsMgr;
          if (pRVar14 == (RZMTBBoxManager_array *)0x0) goto LAB_1806f62da;
          if ((uint)pRVar14->max_length <= local_res20) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if (pRVar14->m_Items[local_98] == (RZMTBBoxManager_o *)0x0) goto LAB_1806f62da;
          RZMTBBoxManager__ResetAnimtorDisplay(pRVar14->m_Items[local_98],(MethodInfo *)0x0);
        }
        else {
          do {
            iVar25 = 0;
            if ((pIVar16->_2).rank < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            pIVar10 = pRVar3->bounds;
            if (pIVar10 != (Il2CppArrayBounds *)0x0) {
              iVar25 = pIVar10[1].lower_bound;
            }
            for (; iVar25 <= iVar22 + -1 + iVar26; iVar25 = iVar25 + 1) {
              iVar18 = 0;
              if ((pIVar16->_2).rank < 3) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              if (pIVar10 != (Il2CppArrayBounds *)0x0) {
                iVar18 = pIVar10[2].lower_bound;
              }
              if (iVar18 <= iVar21) {
                do {
                  lVar9 = FUN_180016910(pRVar3,(longlong)local_res18,(longlong)iVar25,
                                        (longlong)iVar18);
                  if (lVar9 == 0) goto LAB_1806f62da;
                  if (*(char *)(lVar9 + 0x30) != '\0') {
                    pSVar15 = (__this->fields).colobj;
                    if (pSVar15 == (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0)
                    goto LAB_1806f62da;
                    System_Collections_Generic_List<lossItemInfo>__Add(pSVar15,lVar9);
                    iVar23 = iVar23 + 1;
                  }
                  iVar18 = iVar18 + 1;
                } while (iVar18 <= iVar21);
                pIVar16 = (pRVar3->obj).klass;
                pIVar10 = pRVar3->bounds;
              }
            }
            local_res18 = local_res18 + 1;
          } while (local_res18 <= iVar17);
          if (iVar23 < 1) goto LAB_1806f5efa;
        }
        local_res20 = local_res20 + 1;
        pRVar14 = (__this->fields).BoxsMgr;
        if (pRVar14 == (RZMTBBoxManager_array *)0x0) goto LAB_1806f62da;
      }
      pSVar15 = (__this->fields).colobj;
      if (pSVar15 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) {
        pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if ((pSVar15->fields)._size < 1) {
          if ((pRVar4 != (RZMTBGameMgr_o *)0x0) &&
             (pRVar5 = (pRVar4->fields).player, pRVar5 != (RZMTBPlayer_o *)0x0)) {
            (pRVar5->fields).IsCanPutDown = false;
            return;
          }
        }
        else if ((pRVar4 != (RZMTBGameMgr_o *)0x0) &&
                (pRVar5 = (pRVar4->fields).player, pRVar5 != (RZMTBPlayer_o *)0x0)) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdc30 = pcVar11;
          }
          lVar9 = (*DAT_1826cdc30)(pRVar5);
          if (lVar9 != 0) {
            local_88 = 0;
            local_80 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar11 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cade8 = pcVar11;
            }
            (*DAT_1826cade8)(lVar9,&local_88);
            pSVar15 = (__this->fields).colobj;
            if (pSVar15 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) {
              if ((pSVar15->fields)._size == 0) goto LAB_1806f62d2;
              pRVar6 = ((pSVar15->fields)._items)->m_Items[0];
              if (pRVar6 != (RZMTBBoxVo_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar11 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cdc30 = pcVar11;
                }
                lVar9 = (*DAT_1826cdc30)(pRVar6);
                if (lVar9 != 0) {
                  local_98 = 0;
                  local_90 = 0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar11 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cade8 = pcVar11;
                  }
                  (*DAT_1826cade8)(lVar9,&local_98);
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  uVar7 = local_80;
                  lVar9 = local_88;
                  local_78 = local_98;
                  local_70 = CONCAT44(local_70._4_4_,local_90);
                  local_98 = local_88;
                  local_90 = local_80;
                  fVar27 = (float)UnityEngine_Vector3__Distance(&local_98,&local_78);
                  uVar19 = 1;
                  pSVar15 = (__this->fields).colobj;
                  if (pSVar15 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) {
                    lVar20 = 0x28;
                    uVar24 = 0;
                    goto LAB_1806f6110;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_1806f62da;
  while( true ) {
    if (pSVar15 == (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) break;
    if ((uint)(pSVar15->fields)._size <= uVar19) goto LAB_1806f62d2;
    lVar12 = *(longlong *)((longlong)((pSVar15->fields)._items)->m_Items + lVar20 + -0x20);
    if (lVar12 == 0) break;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar11;
    }
    lVar12 = (*DAT_1826cdc30)(lVar12);
    if (lVar12 == 0) break;
    local_88 = 0;
    local_80 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cade8 = pcVar11;
    }
    (*DAT_1826cade8)(lVar12,&local_88);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_78 = local_88;
    local_70 = CONCAT44(local_70._4_4_,local_80);
    local_98 = lVar9;
    local_90 = uVar7;
    fVar28 = (float)UnityEngine_Vector3__Distance(&local_98,&local_78);
    if (fVar28 < fVar27) {
      fVar27 = fVar28;
      uVar24 = uVar19;
    }
    uVar19 = uVar19 + 1;
    lVar20 = lVar20 + 8;
    pSVar15 = (__this->fields).colobj;
    if (pSVar15 == (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) break;
LAB_1806f6110:
    if ((pSVar15->fields)._size <= (int)uVar19) {
      if ((uint)(pSVar15->fields)._size <= uVar24) goto LAB_1806f62d2;
      pRVar6 = ((pSVar15->fields)._items)->m_Items[(int)uVar24];
      if (((pRVar6 != (RZMTBBoxVo_o *)0x0) &&
          (lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pRVar6,0),
          lVar9 != 0)) && (lVar9 = UnityEngine_Transform__GetParent(lVar9,0), lVar9 != 0)) {
        __this_00 = (RZMTBBoxManager_o *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<RZMTBBoxManager>__);
        pSVar15 = (__this->fields).colobj;
        if (pSVar15 != (System_Collections_Generic_List_RZMTBBoxVo__o *)0x0) {
          if ((uint)(pSVar15->fields)._size <= uVar24) {
LAB_1806f62d2:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if (__this_00 != (RZMTBBoxManager_o *)0x0) {
            RZMTBBoxManager__CheckCollisonBox
                      (__this_00,((pSVar15->fields)._items)->m_Items[(int)uVar24],(MethodInfo *)0x0)
            ;
            return;
          }
        }
      }
      break;
    }
  }
LAB_1806f62da:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MTBBoxMgrCtrl$$.ctor @ 1806f63e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBBoxMgrCtrl___ctor(MTBBoxMgrCtrl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RZMTBBoxVo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c424e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3116c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c424e = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_RZMTBBoxVo__o *)
           FUN_18011e230(System_Collections_Generic_List<RZMTBBoxVo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<RZMTBBoxVo>__ctor__);
  (__this->fields).colobj = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


