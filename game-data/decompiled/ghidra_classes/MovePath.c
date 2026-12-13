// ==== LOLMini.MovePath$$.ctor @ 180eca7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_MovePath___ctor
               (LOLMini_MovePath_o *__this,UnityEngine_RectTransform_o *trans,
               UnityEngine_Vector2_o start,float speed,
               System_Collections_Generic_List_Vector2__o *keypoints,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector2_array *pUVar3;
  float local_res8;
  float fStackX_c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c78d7 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ae0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ae4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78d7 = '\x01';
  }
  (__this->fields).transform = trans;
  (__this->fields).start.fields = start.fields;
  (__this->fields).speed = speed;
  (__this->fields).movePoints = keypoints;
  (__this->fields).lastPos.fields = start.fields;
  if (keypoints == (System_Collections_Generic_List_Vector2__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((keypoints->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pUVar3 = (keypoints->fields)._items;
  fVar1 = pUVar3->m_Items[0].fields.x;
  fVar2 = pUVar3->m_Items[0].fields.y;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res8 = start.fields.x;
  keypoints._0_4_ = fVar1 - local_res8;
  fStackX_c = start.fields.y;
  keypoints._4_4_ = fVar2 - fStackX_c;
  FUN_1814ef350(&keypoints);
  (__this->fields).dir.fields.x = keypoints._0_4_;
  (__this->fields).dir.fields.y = keypoints._4_4_;
  return;
}


// ==== LOLMini.MovePath$$FindPath @ 180eca910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2__o *
LOLMini_MovePath__FindPath(UnityEngine_Vector2_o start,UnityEngine_Vector2_o end,MethodInfo *method)

{
  uint uVar1;
  LOLMini_BattleMap_o *pLVar2;
  LOLMini_MapData_o *__this;
  UnityEngine_Vector2Int_o st;
  UnityEngine_Vector2Int_o e;
  System_Collections_Generic_List_MoveDirection__o *pSVar3;
  System_Collections_Generic_List_Vector2__o *pSVar4;
  UnityEngine_Vector2_o UVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  UnityEngine_Vector2Int_o local_res20;
  
  uVar9 = 0;
  if (DAT_1826c787c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33acc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c787c = '\x01';
  }
  if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_BattleMap_TypeInfo);
  }
  pLVar2 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
  if (pLVar2 != (LOLMini_BattleMap_o *)0x0) {
    st = LOLMini_BattleMap__GetPosGrid(pLVar2,start,(MethodInfo *)0x0);
    pLVar2 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if (pLVar2 != (LOLMini_BattleMap_o *)0x0) {
      e = LOLMini_BattleMap__GetPosGrid(pLVar2,end,(MethodInfo *)0x0);
      __this = LOLMini_BattleMap_TypeInfo->static_fields->mapdata;
      local_res20 = e;
      if (__this != (LOLMini_MapData_o *)0x0) {
        pSVar3 = LOLMini_MapData__FindPath
                           (__this,(LOLMiniMath_Vector2_o)st.fields,(LOLMiniMath_Vector2_o)e.fields,
                            (MethodInfo *)0x0);
        if (pSVar3 == (System_Collections_Generic_List_MoveDirection__o *)0x0) {
          plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
          if (plVar6 == (longlong *)0x0) goto LAB_180ecac98;
          if ((STR______start__26e0470 != 0) &&
             (lVar10 = FUN_18011e180(STR______start__26e0470,*(undefined8 *)(*plVar6 + 0x40)),
             lVar10 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)plVar6[3] == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          plVar6[4] = STR______start__26e0470;
          local_res20 = st;
          lVar10 = FUN_18011de60(UnityEngine_Vector2Int_TypeInfo,&local_res20);
          if ((lVar10 != 0) &&
             (lVar7 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if (*(uint *)(plVar6 + 3) < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          plVar6[5] = lVar10;
          if ((STR______end___26e1560 != 0) &&
             (lVar10 = FUN_18011e180(STR______end___26e1560,*(undefined8 *)(*plVar6 + 0x40)),
             lVar10 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if (*(uint *)(plVar6 + 3) < 3) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          plVar6[6] = STR______end___26e1560;
          local_res20 = e;
          lVar10 = FUN_18011de60(UnityEngine_Vector2Int_TypeInfo,&local_res20);
          if ((lVar10 != 0) &&
             (lVar7 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if (*(uint *)(plVar6 + 3) < 4) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          plVar6[7] = lVar10;
          uVar8 = System_String__Concat(plVar6,0);
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__LogError(uVar8,0);
        }
        else if (0 < (pSVar3->fields)._size) {
          pSVar4 = (System_Collections_Generic_List_Vector2__o *)
                   FUN_18011e230(System_Collections_Generic_List<Vector2>_TypeInfo);
          FUN_180012850(pSVar4);
          lVar10 = 0x20;
          while( true ) {
            uVar1 = (pSVar3->fields)._size;
            if ((int)uVar1 <= (int)uVar9) {
              return pSVar4;
            }
            if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            st = LOLMini_MovePath__Move
                           (*(int32_t *)
                             ((longlong)((pSVar3->fields)._items)->m_Items + lVar10 + -0x20),st,
                            (MethodInfo *)0x0);
            if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(LOLMini_BattleMap_TypeInfo);
            }
            pLVar2 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
            if ((pLVar2 == (LOLMini_BattleMap_o *)0x0) ||
               (UVar5 = LOLMini_BattleMap__GetGridPos(pLVar2,st,(MethodInfo *)0x0),
               pSVar4 == (System_Collections_Generic_List_Vector2__o *)0x0)) break;
            FUN_180012930(pSVar4,UVar5.fields);
            uVar9 = uVar9 + 1;
            lVar10 = lVar10 + 4;
          }
          goto LAB_180ecac98;
        }
        return (System_Collections_Generic_List_Vector2__o *)0x0;
      }
    }
  }
LAB_180ecac98:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.MovePath$$Update @ 180ecad20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_MovePath__Update(LOLMini_MovePath_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  System_Collections_Generic_List_Vector2__o *pSVar4;
  UnityEngine_Vector2_array *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_Vector2_o b;
  int iVar7;
  code *pcVar8;
  UnityEngine_Vector2_o a;
  undefined8 uVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector2_o local_res8;
  UnityEngine_Vector2_o local_88;
  float local_80;
  undefined8 local_78;
  ulonglong local_70;
  undefined8 local_68;
  
  if (DAT_1826c78d3 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ad8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33adc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78d3 = '\x01';
  }
  if ((__this->fields).complete == false) {
    pSVar4 = (__this->fields).movePoints;
    if (pSVar4 != (System_Collections_Generic_List_Vector2__o *)0x0) {
      uVar3 = (__this->fields).index;
      if ((uint)(pSVar4->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar5 = (pSVar4->fields)._items;
      fVar1 = pUVar5->m_Items[(int)uVar3].fields.x;
      fVar2 = pUVar5->m_Items[(int)uVar3].fields.y;
      fVar12 = (__this->fields).speed;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb4a8 = pcVar8;
      }
      fVar11 = (float)(*DAT_1826cb4a8)();
      fVar11 = fVar11 * fVar12;
      pUVar6 = (__this->fields).transform;
      if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
        a.fields = (UnityEngine_Vector2_Fields)
                   UnityEngine_RectTransform__get_anchoredPosition(pUVar6,0);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        b.fields.y = fVar2;
        b.fields.x = fVar1;
        fVar12 = UnityEngine_Vector2__Distance(a,b,(MethodInfo *)0x0);
        pUVar6 = (__this->fields).transform;
        if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
          uVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar6,0);
          local_res8.fields.x = (float)uVar9;
          local_res8.fields.y = (float)((ulonglong)uVar9 >> 0x20);
          local_res8.fields.y = fVar2 - local_res8.fields.y;
          local_res8.fields.x = fVar1 - local_res8.fields.x;
          FUN_1814ef350(&local_res8);
          (__this->fields).dir.fields.x = local_res8.fields.x;
          (__this->fields).dir.fields.y = local_res8.fields.y;
          pUVar6 = (__this->fields).transform;
          if (fVar11 < fVar12) {
            if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180ecb0af;
            local_res8.fields =
                 (UnityEngine_Vector2_Fields)
                 UnityEngine_RectTransform__get_anchoredPosition(pUVar6,0);
            fVar1 = (__this->fields).dir.fields.x;
            fVar2 = (__this->fields).dir.fields.y;
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_RectTransform__set_anchoredPosition
                      (pUVar6,CONCAT44(local_res8.fields.y + fVar2 * fVar11,
                                       local_res8.fields.x + fVar1 * fVar11),0);
          }
          else {
            if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180ecb0af;
            UnityEngine_RectTransform__set_anchoredPosition(pUVar6,CONCAT44(fVar2,fVar1),0);
            iVar7 = (__this->fields).index + 1;
            (__this->fields).index = iVar7;
            pSVar4 = (__this->fields).movePoints;
            if (pSVar4 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_180ecb0af;
            if ((pSVar4->fields)._size <= iVar7) {
              (__this->fields).movePoints = (System_Collections_Generic_List_Vector2__o *)0x0;
              (__this->fields).index = 0;
            }
          }
          pUVar6 = (__this->fields).transform;
          if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
            pUVar10 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_up(&local_78,pUVar6,0);
            local_88.fields = *pUVar10;
            local_80 = pUVar10[1].x;
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res8 = UnityEngine_Vector2__Lerp
                                   (local_88,(UnityEngine_Vector2_o)(__this->fields).dir.fields,
                                    DAT_182365df8,(MethodInfo *)0x0);
            local_70 = local_70 & 0xffffffff00000000;
            local_80 = 0.0;
            local_88 = local_res8;
            UnityEngine_Transform__set_up(pUVar6,&local_88,0);
            return;
          }
        }
      }
LAB_180ecb0af:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).complete = true;
  }
  return;
}


// ==== LOLMini.MovePath$$Move @ 180ecb0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2Int_o
LOLMini_MovePath__Move(int32_t moveDirection,UnityEngine_Vector2Int_o st,MethodInfo *method)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 local_res10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ad0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ad4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e6 = '\x01';
  }
  iVar1 = st.fields.m_X;
  switch(moveDirection) {
  case 0:
    local_res10 = 0;
    goto LAB_180ecb2eb;
  case 1:
    local_res10._4_4_ = 0xffffffff;
    break;
  case 2:
    local_res10 = -0x100000000;
    if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    goto LAB_180ecb198;
  case 3:
    local_res10 = 0xffffffffffffffff;
    if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    goto LAB_180ecb1f2;
  case 4:
    local_res10 = 0;
    if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) == 0) ||
       ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished != 0)) goto LAB_180ecb1f2;
    FUN_180125050();
    uVar2 = (ulonglong)(iVar1 - 1);
    goto LAB_180ecb30c;
  case 5:
    local_res10 = 0x1ffffffff;
    if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      uVar2 = (ulonglong)(iVar1 - 1);
      goto LAB_180ecb30c;
    }
LAB_180ecb1f2:
    uVar2 = (ulonglong)(iVar1 - 1);
    goto LAB_180ecb30c;
  case 6:
    local_res10 = 0x100000000;
    if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      return (UnityEngine_Vector2Int_o)
             (UnityEngine_Vector2Int_Fields)
             ((longlong)st.fields + 0x100000000U & 0xffffffff00000000 |
             (ulonglong)(uint)st.fields.m_X);
    }
LAB_180ecb198:
    return (UnityEngine_Vector2Int_o)
           (UnityEngine_Vector2Int_Fields)
           (local_res10 + (longlong)st.fields & 0xffffffff00000000 | (ulonglong)(uint)st.fields.m_X)
    ;
  case 7:
    local_res10._4_4_ = 1;
    break;
  default:
    goto switchD_180ecb147_default;
  }
  local_res10 = CONCAT44(local_res10._4_4_,1);
LAB_180ecb2eb:
  if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar2 = (ulonglong)(iVar1 + 1);
LAB_180ecb30c:
  st.fields = (UnityEngine_Vector2Int_Fields)
              ((local_res10 & 0xffffffff00000000) + (longlong)st.fields & 0xffffffff00000000 | uVar2
              );
switchD_180ecb147_default:
  return (UnityEngine_Vector2Int_o)st.fields;
}


