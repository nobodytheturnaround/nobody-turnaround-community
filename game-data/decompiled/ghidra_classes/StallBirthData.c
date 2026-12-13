// ==== StallBirthData$$FromStallBirthData @ 18046a220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

StallBirthData_o * StallBirthData__FromStallBirthData(StallBirthNode_o *n,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  System_Collections_Generic_List_BirthInfo__o *pSVar3;
  longlong lVar4;
  char cVar5;
  StallBirthData_o *pSVar6;
  System_Collections_Generic_List_BirthConInfo__o *pSVar7;
  code *pcVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  BirthInfo_array *pBVar11;
  BirthInfo_o *pBVar12;
  longlong lVar13;
  System_Collections_Generic_List_BirthConInfo__o *pSVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  uVar16 = 0;
  if (DAT_1826c3418 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466ac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3418 = '\x01';
  }
  pSVar6 = (StallBirthData_o *)FUN_18011e230(StallBirthData_TypeInfo);
  if (DAT_1826c33c2 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c2 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_BirthConInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
  (pSVar6->fields).birthconditionlist = pSVar7;
  pSVar7 = (System_Collections_Generic_List_BirthConInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
  (pSVar6->fields).destroyconditionlist = pSVar7;
  (pSVar6->fields).isDay = true;
  (pSVar6->fields).isDusk = true;
  (pSVar6->fields).isNight = true;
  (pSVar6->fields).isCheckDistance = true;
  if (n != (StallBirthNode_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(n);
    if (lVar9 != 0) {
      local_48 = 0;
      local_40 = local_40 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cade8 = pcVar8;
      }
      (*DAT_1826cade8)(lVar9,&local_48);
      (pSVar6->fields).pos.fields.x = (float)(undefined4)local_48;
      (pSVar6->fields).pos.fields.y = (float)local_48._4_4_;
      (pSVar6->fields).pos.fields.z = (float)local_40;
      (pSVar6->fields).rotateY = (n->fields).RotateY;
      (pSVar6->fields).ActiveApproach = (n->fields).ActiveApproach;
      (pSVar6->fields).isToForwardMain = (n->fields).isToForwardMain;
      (pSVar6->fields).isCheckDistance = (n->fields).isCheckDistance;
      (pSVar6->fields).isDay = (n->fields).isDay;
      (pSVar6->fields).isDusk = (n->fields).isDusk;
      (pSVar6->fields).isNight = (n->fields).isNight;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(n);
      if ((lVar9 != 0) &&
         (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788,0), lVar9 != 0)) {
        lVar9 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar9,Method_UnityEngine_Component_GetComponent<TextMesh>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(lVar9,0,0);
        if (cVar5 != '\0') {
          if (lVar9 == 0) goto LAB_18046a677;
          if (DAT_1826d4450 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.TextMesh::get_text()");
            if (pcVar8 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.TextMesh::get_text()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826d4450 = pcVar8;
          }
          pSVar10 = (System_String_o *)(*DAT_1826d4450)(lVar9);
          (pSVar6->fields).TagName = pSVar10;
        }
        pSVar3 = (n->fields).birthinfolist;
        if ((pSVar3 == (System_Collections_Generic_List_BirthInfo__o *)0x0) ||
           (iVar1 = (pSVar3->fields)._size, iVar1 < 1)) {
          return pSVar6;
        }
        pBVar11 = (BirthInfo_array *)FUN_18010dcc0(BirthInfo___TypeInfo,iVar1);
        (pSVar6->fields).birthinfoArray = pBVar11;
        lVar9 = 0x20;
        while (pSVar3 = (n->fields).birthinfolist,
              pSVar3 != (System_Collections_Generic_List_BirthInfo__o *)0x0) {
          uVar2 = (pSVar3->fields)._size;
          if ((int)uVar2 <= (int)uVar16) {
            return pSVar6;
          }
          if (uVar2 <= uVar16) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar9 + -0x20);
          pBVar11 = (pSVar6->fields).birthinfoArray;
          if (pBVar11 == (BirthInfo_array *)0x0) break;
          if ((uint)pBVar11->max_length <= uVar16) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (pBVar11->m_Items[(int)uVar16] == (BirthInfo_o *)0x0) {
            pBVar12 = (BirthInfo_o *)FUN_18011e230(BirthInfo_TypeInfo);
            if ((pBVar12 != (BirthInfo_o *)0x0) &&
               (lVar13 = FUN_18011e180(pBVar12,(((pBVar11->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((uint)pBVar11->max_length <= uVar16) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pBVar11->m_Items[(int)uVar16] = pBVar12;
          }
          pSVar7 = (n->fields).birthconditionlist;
          pSVar14 = (System_Collections_Generic_List_BirthConInfo__o *)
                    FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
          System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                    (pSVar14,pSVar7,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
          (pSVar6->fields).birthconditionlist = pSVar14;
          pSVar7 = (n->fields).destroyconditionlist;
          pSVar14 = (System_Collections_Generic_List_BirthConInfo__o *)
                    FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
          System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                    (pSVar14,pSVar7,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
          (pSVar6->fields).destroyconditionlist = pSVar14;
          pBVar11 = (pSVar6->fields).birthinfoArray;
          if (pBVar11 == (BirthInfo_array *)0x0) break;
          if ((uint)pBVar11->max_length <= uVar16) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((lVar4 == 0) || (pBVar11->m_Items[(int)uVar16] == (BirthInfo_o *)0x0)) break;
          (pBVar11->m_Items[(int)uVar16]->fields).conf = *(NPCConf_o **)(lVar4 + 0x10);
          pBVar11 = (pSVar6->fields).birthinfoArray;
          if (pBVar11 == (BirthInfo_array *)0x0) break;
          if ((uint)pBVar11->max_length <= uVar16) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (pBVar11->m_Items[(int)uVar16] == (BirthInfo_o *)0x0) break;
          (pBVar11->m_Items[(int)uVar16]->fields).probability = *(int32_t *)(lVar4 + 0x18);
          uVar16 = uVar16 + 1;
          lVar9 = lVar9 + 8;
        }
      }
    }
  }
LAB_18046a677:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallBirthData$$.ctor @ 18046a730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthData___ctor(StallBirthData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BirthConInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c2 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BirthConInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
  (__this->fields).birthconditionlist = pSVar1;
  pSVar1 = (System_Collections_Generic_List_BirthConInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
  (__this->fields).destroyconditionlist = pSVar1;
  (__this->fields).isDay = true;
  (__this->fields).isDusk = true;
  (__this->fields).isNight = true;
  (__this->fields).isCheckDistance = true;
  return;
}


