// ==== astar.Map$$Start @ 1802ed740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_Map__Start(astar_Map_o *__this,MethodInfo *method)

{
  if ((__this->fields).createMapOnStart == false) {
    return;
  }
  astar_Map__CreateMap(__this,(MethodInfo *)0x0);
  return;
}


// ==== astar.Map$$CreateMap @ 1802ed760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_Map__CreateMap(astar_Map_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int32_t iVar3;
  UnityEngine_Vector2Int_Fields UVar4;
  char cVar5;
  astar_Node_array *paVar6;
  astar_Node_o *paVar7;
  longlong lVar8;
  code *pcVar9;
  UnityEngine_GameObject_array *pUVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong lVar13;
  UnityEngine_GameObject_o *pUVar14;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  int local_res8;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  longlong local_70;
  undefined8 local_68;
  
  if (DAT_1826c0aa1 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318ec + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0aa1 = '\x01';
  }
  local_78 = (longlong)(__this->fields).xTotal;
  local_70 = (longlong)(__this->fields).yTotal;
  paVar6 = (astar_Node_array *)FUN_18010dde0(astar_Node____TypeInfo,&local_78,0);
  (__this->fields).map = paVar6;
  uVar15 = 0;
  if (0 < (__this->fields).xTotal) {
    do {
      uVar12 = 0;
      if (0 < (__this->fields).yTotal) {
        do {
          paVar6 = (__this->fields).map;
          paVar7 = (astar_Node_o *)FUN_18011e230(astar_Node_TypeInfo);
          if (paVar6 == (astar_Node_array *)0x0) goto LAB_1802ede60;
          lVar13 = (longlong)(int)uVar12;
          lVar17 = (longlong)(int)uVar15;
          if ((uint)paVar6->bounds->length <= uVar15) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          lVar8 = paVar6->bounds[1].length;
          if ((uint)lVar8 <= uVar12) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          paVar6->m_Items[lVar17 * lVar8 + lVar13] = paVar7;
          paVar6 = (__this->fields).map;
          if ((paVar6 == (astar_Node_array *)0x0) ||
             (lVar8 = FUN_180003be0(paVar6,lVar17,lVar13), lVar8 == 0)) goto LAB_1802ede60;
          *(undefined1 *)(lVar8 + 0x2c) = 1;
          paVar6 = (__this->fields).map;
          if ((paVar6 == (astar_Node_array *)0x0) ||
             (lVar8 = FUN_180003be0(paVar6,lVar17,lVar13), lVar8 == 0)) goto LAB_1802ede60;
          *(uint *)(lVar8 + 0x18) = uVar15;
          paVar6 = (__this->fields).map;
          if ((paVar6 == (astar_Node_array *)0x0) ||
             (lVar13 = FUN_180003be0(paVar6,lVar17,lVar13), lVar13 == 0)) goto LAB_1802ede60;
          *(uint *)(lVar13 + 0x1c) = uVar12;
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 < (__this->fields).yTotal);
      }
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < (__this->fields).xTotal);
  }
  iVar16 = 0;
  if (0 < (__this->fields).obstacleTotal) {
    do {
      do {
        do {
          do {
            iVar3 = (__this->fields).xTotal;
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cef00 = pcVar9;
            }
            uVar15 = (*DAT_1826cef00)(0,iVar3);
            iVar3 = (__this->fields).yTotal;
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cef00 = pcVar9;
            }
            uVar12 = (*DAT_1826cef00)(0,iVar3);
            paVar6 = (__this->fields).map;
            if (paVar6 == (astar_Node_array *)0x0) {
LAB_1802ede60:
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)paVar6->bounds->length <= uVar15) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            lVar13 = paVar6->bounds[1].length;
            if ((uint)lVar13 <= uVar12) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (paVar6->m_Items[lVar13 * (int)uVar15 + (longlong)(int)uVar12] == (astar_Node_o *)0x0
               ) goto LAB_1802ede60;
          } while ((paVar6->m_Items[lVar13 * (int)uVar15 + (longlong)(int)uVar12]->fields).walkable
                   == false);
          UVar4 = (__this->fields).startPoint.fields;
          if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar5 = UnityEngine_Vector2Int__op_Inequality(CONCAT44(uVar12,uVar15),UVar4,0);
        } while (cVar5 == '\0');
        UVar4 = (__this->fields).endPoint.fields;
        if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Vector2Int__op_Inequality(CONCAT44(uVar12,uVar15),UVar4,0);
      } while (cVar5 == '\0');
      paVar6 = (__this->fields).map;
      if ((paVar6 == (astar_Node_array *)0x0) ||
         (lVar13 = FUN_180003be0(paVar6,(longlong)(int)uVar15,(longlong)(int)uVar12), lVar13 == 0))
      goto LAB_1802ede60;
      *(undefined1 *)(lVar13 + 0x2c) = 0;
      iVar16 = iVar16 + 1;
    } while (iVar16 < (__this->fields).obstacleTotal);
  }
  local_78 = (longlong)(__this->fields).xTotal;
  local_70 = (longlong)(__this->fields).yTotal;
  pUVar10 = (UnityEngine_GameObject_array *)
            FUN_18010dde0(UnityEngine_GameObject____TypeInfo,&local_78,0);
  (__this->fields).gameObjectOnMap = pUVar10;
  local_res8 = 0;
  if (0 < (__this->fields).xTotal) {
    do {
      iVar16 = 0;
      if (0 < (__this->fields).yTotal) {
        do {
          paVar6 = (__this->fields).map;
          if (paVar6 == (astar_Node_array *)0x0) goto LAB_1802ede60;
          lVar8 = (longlong)iVar16;
          lVar17 = (longlong)local_res8;
          lVar13 = FUN_180003be0(paVar6,lVar17,lVar8);
          if (lVar13 == 0) goto LAB_1802ede60;
          if (*(char *)(lVar13 + 0x2c) == '\0') {
            paVar6 = (__this->fields).map;
            if ((paVar6 == (astar_Node_array *)0x0) ||
               (lVar13 = FUN_180003be0(paVar6,lVar17,lVar8), lVar13 == 0)) goto LAB_1802ede60;
            if (*(char *)(lVar13 + 0x2c) == '\0') {
              pUVar10 = (__this->fields).gameObjectOnMap;
              pUVar14 = (__this->fields).obstacle;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              uVar11 = UnityEngine_Object__Instantiate<object>
                                 (pUVar14,Method_UnityEngine_Object_Instantiate<GameObject>__);
              if (pUVar10 == (UnityEngine_GameObject_array *)0x0) goto LAB_1802ede60;
              FUN_180003c30(pUVar10,lVar17,lVar8,uVar11);
            }
          }
          else {
            UVar4 = (__this->fields).startPoint.fields;
            if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if ((local_res8 == UVar4.m_X) && (iVar16 == UVar4.m_Y)) {
              pUVar10 = (__this->fields).gameObjectOnMap;
              pUVar14 = (__this->fields).start;
            }
            else {
              UVar4 = (__this->fields).endPoint.fields;
              if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pUVar10 = (__this->fields).gameObjectOnMap;
              if ((local_res8 == UVar4.m_X) && (iVar16 == UVar4.m_Y)) {
                pUVar14 = (__this->fields).end;
              }
              else {
                pUVar14 = (__this->fields).canWalk;
              }
            }
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            uVar11 = UnityEngine_Object__Instantiate<object>
                               (pUVar14,Method_UnityEngine_Object_Instantiate<GameObject>__);
            if (pUVar10 == (UnityEngine_GameObject_array *)0x0) goto LAB_1802ede60;
            FUN_180003c30(pUVar10,lVar17,lVar8,uVar11);
          }
          pUVar10 = (__this->fields).gameObjectOnMap;
          if ((pUVar10 == (UnityEngine_GameObject_array *)0x0) ||
             (lVar13 = FUN_180003be0(pUVar10,lVar17,lVar8), lVar13 == 0)) goto LAB_1802ede60;
          lVar13 = UnityEngine_GameObject__get_transform(lVar13,0);
          uVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if (lVar13 == 0) goto LAB_1802ede60;
          UnityEngine_Transform__set_parent(lVar13,uVar11,0);
          pUVar10 = (__this->fields).gameObjectOnMap;
          if (((pUVar10 == (UnityEngine_GameObject_array *)0x0) ||
              (lVar13 = FUN_180003be0(pUVar10,lVar17,lVar8), lVar13 == 0)) ||
             (lVar13 = UnityEngine_GameObject__get_transform(lVar13,0), lVar13 == 0))
          goto LAB_1802ede60;
          local_88 = 0;
          local_80 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cade8 = pcVar9;
          }
          (*DAT_1826cade8)(lVar13,&local_88);
          lVar17 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if (lVar17 == 0) goto LAB_1802ede60;
          local_98 = 0;
          local_90 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cade8 = pcVar9;
          }
          (*DAT_1826cade8)(lVar17,&local_98);
          fVar1 = (__this->fields).spriteDistance;
          fVar2 = (__this->fields).spriteDistance;
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_78 = CONCAT44(local_98._4_4_ + (float)iVar16 * fVar2 + local_88._4_4_,
                              (float)local_98 + (float)local_res8 * fVar1 + (float)local_88);
          local_70 = CONCAT44(local_70._4_4_,local_90 + 0.0 + local_80);
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cb220 = pcVar9;
          }
          (*DAT_1826cb220)(lVar13,&local_78);
          iVar16 = iVar16 + 1;
        } while (iVar16 < (__this->fields).yTotal);
      }
      local_res8 = local_res8 + 1;
    } while (local_res8 < (__this->fields).xTotal);
  }
  return;
}


// ==== astar.Map$$FindNeighbours @ 1802edf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Node__o *
astar_Map__FindNeighbours(astar_Map_o *__this,astar_Node_o *_node,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  astar_Node_array *paVar3;
  longlong lVar4;
  astar_Node_o *paVar5;
  System_Collections_Generic_List_Node__o *pSVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b9b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b9b = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_Node__o *)
           FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<Node>__ctor__);
  if (_node == (astar_Node_o *)0x0) goto LAB_1802ee167;
  iVar1 = (_node->fields).position.fields.m_X;
  if (iVar1 + 1 < (__this->fields).yTotal) {
    paVar3 = (__this->fields).map;
    if (paVar3 == (astar_Node_array *)0x0) goto LAB_1802ee167;
    uVar2 = (_node->fields).position.fields.m_Y;
    lVar7 = (longlong)iVar1 + 1;
    if ((uint)paVar3->bounds->length <= (uint)lVar7) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    lVar4 = paVar3->bounds[1].length;
    if ((uint)lVar4 <= uVar2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    paVar5 = paVar3->m_Items[lVar4 * lVar7 + (longlong)(int)uVar2];
    if (paVar5 == (astar_Node_o *)0x0) goto LAB_1802ee167;
    if ((paVar5->fields).walkable != false) {
      if (pSVar6 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802ee167;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar6,paVar5,Method_System_Collections_Generic_List<Node>_Add__);
    }
  }
  iVar1 = (_node->fields).position.fields.m_X;
  if (0 < iVar1) {
    paVar3 = (__this->fields).map;
    if (paVar3 == (astar_Node_array *)0x0) goto LAB_1802ee167;
    uVar2 = (_node->fields).position.fields.m_Y;
    lVar7 = (longlong)iVar1 + -1;
    if ((uint)paVar3->bounds->length <= (uint)lVar7) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    lVar4 = paVar3->bounds[1].length;
    if ((uint)lVar4 <= uVar2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    paVar5 = paVar3->m_Items[lVar4 * lVar7 + (longlong)(int)uVar2];
    if (paVar5 == (astar_Node_o *)0x0) goto LAB_1802ee167;
    if ((paVar5->fields).walkable != false) {
      if (pSVar6 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802ee167;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar6,paVar5,Method_System_Collections_Generic_List<Node>_Add__);
    }
  }
  iVar1 = (_node->fields).position.fields.m_Y;
  if (0 < iVar1) {
    paVar3 = (__this->fields).map;
    if (paVar3 == (astar_Node_array *)0x0) goto LAB_1802ee167;
    uVar2 = (_node->fields).position.fields.m_X;
    if ((uint)paVar3->bounds->length <= uVar2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    lVar7 = paVar3->bounds[1].length;
    if ((uint)lVar7 <= iVar1 - 1U) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    paVar5 = paVar3->m_Items[(longlong)iVar1 + (int)uVar2 * lVar7 + -1];
    if (paVar5 == (astar_Node_o *)0x0) goto LAB_1802ee167;
    if ((paVar5->fields).walkable != false) {
      if (pSVar6 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802ee167;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar6,paVar5,Method_System_Collections_Generic_List<Node>_Add__);
    }
  }
  iVar1 = (_node->fields).position.fields.m_Y;
  if ((__this->fields).xTotal <= iVar1 + 1) {
    return pSVar6;
  }
  paVar3 = (__this->fields).map;
  if (paVar3 != (astar_Node_array *)0x0) {
    uVar2 = (_node->fields).position.fields.m_X;
    if ((uint)paVar3->bounds->length <= uVar2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    lVar7 = paVar3->bounds[1].length;
    if ((uint)lVar7 <= iVar1 + 1U) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    paVar5 = paVar3->m_Items[(longlong)iVar1 + (int)uVar2 * lVar7 + 1];
    if (paVar5 != (astar_Node_o *)0x0) {
      if ((paVar5->fields).walkable != false) {
        if (pSVar6 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802ee167;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar6,paVar5,Method_System_Collections_Generic_List<Node>_Add__);
      }
      return pSVar6;
    }
  }
LAB_1802ee167:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== astar.Map$$.ctor @ 1802ee1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_Map___ctor(astar_Map_o *__this,MethodInfo *method)

{
  (__this->fields).xTotal = 9;
  (__this->fields).yTotal = 9;
  (__this->fields).obstacleTotal = 5;
  (__this->fields).spriteDistance = 0.5;
  (__this->fields).createMapOnStart = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


