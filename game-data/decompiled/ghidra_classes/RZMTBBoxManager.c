// ==== RZMTBBoxManager$$LoadingBoxManager @ 180a0e5a0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__LoadingBoxManager(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  UnityEngine_GameObject_o *pUVar6;
  Il2CppArrayBounds *pIVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  UnityEngine_GameObject_array *pUVar11;
  RZMTBBoxVo_array *pRVar12;
  longlong lVar13;
  RZMTBBoxVo_o *pRVar14;
  undefined8 uVar15;
  int iVar16;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  
  if (DAT_1826c54f3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdf4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f3 = '\x01';
  }
  pUVar6 = (__this->fields).Stop;
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar6,0);
    (__this->fields).cnt = 0;
    local_48 = (longlong)(__this->fields).BoxVolume.fields.x;
    local_40 = (longlong)(__this->fields).BoxVolume.fields.y;
    local_38 = (longlong)(__this->fields).BoxVolume.fields.z;
    pUVar11 = (UnityEngine_GameObject_array *)
              FUN_18010dde0(UnityEngine_GameObject_____TypeInfo,&local_48,0);
    (__this->fields).Gos = pUVar11;
    local_48 = (longlong)(__this->fields).BoxVolume.fields.x;
    local_40 = (longlong)(__this->fields).BoxVolume.fields.y;
    local_38 = (longlong)(__this->fields).BoxVolume.fields.z;
    pRVar12 = (RZMTBBoxVo_array *)FUN_18010dde0(RZMTBBoxVo_____TypeInfo,&local_48,0);
    (__this->fields).Boxs = pRVar12;
    iVar16 = 0;
    while( true ) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar10;
      }
      lVar13 = (*DAT_1826cdc30)(__this);
      if (lVar13 == 0) break;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar10 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ca918 = pcVar10;
      }
      iVar9 = (*DAT_1826ca918)(lVar13);
      if (iVar9 <= iVar16) {
        return;
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar10;
      }
      lVar13 = (*DAT_1826cdc30)(__this);
      if (lVar13 == 0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar10 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cac48 = pcVar10;
      }
      lVar13 = (*DAT_1826cac48)(lVar13,iVar16);
      if (lVar13 == 0) break;
      pRVar14 = (RZMTBBoxVo_o *)UnityEngine_Component__GetComponent<Renderer>(lVar13);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar8 = UnityEngine_Object__op_Inequality(pRVar14,0,0);
      if (cVar8 != '\0') {
        pUVar11 = (__this->fields).Gos;
        if (pRVar14 == (RZMTBBoxVo_o *)0x0) break;
        iVar9 = (pRVar14->fields).Pos.fields.x;
        iVar1 = (pRVar14->fields).Pos.fields.y;
        iVar2 = (pRVar14->fields).Pos.fields.z;
        uVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pRVar14,0)
        ;
        if (pUVar11 == (UnityEngine_GameObject_array *)0x0) break;
        FUN_180020530(pUVar11,(longlong)iVar9,(longlong)iVar1,(longlong)iVar2,uVar15);
        pRVar12 = (__this->fields).Boxs;
        if (pRVar12 == (RZMTBBoxVo_array *)0x0) break;
        uVar3 = (pRVar14->fields).Pos.fields.z;
        uVar4 = (pRVar14->fields).Pos.fields.y;
        uVar5 = (pRVar14->fields).Pos.fields.x;
        pIVar7 = pRVar12->bounds;
        if ((uint)pIVar7->length <= uVar5) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((uint)pIVar7[1].length <= uVar4) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((uint)pIVar7[2].length <= uVar3) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pRVar12->m_Items
        [((longlong)(int)uVar5 * pIVar7[1].length + (longlong)(int)uVar4) * pIVar7[2].length +
         (longlong)(int)uVar3] = pRVar14;
        (pRVar14->fields).IsNull = true;
        (pRVar14->fields).Cubes = (UnityEngine_GameObject_o *)0x0;
      }
      iVar16 = iVar16 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$ResetBoxManager @ 180a0e950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__ResetBoxManager(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54ed = '\x01';
  }
  pUVar1 = (__this->fields).CNTR;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ca918 = pcVar6;
    }
    iVar4 = (*DAT_1826ca918)(pUVar1);
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      pUVar1 = (__this->fields).CNTR;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180a0ec4d;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cac48 = pcVar6;
      }
      lVar7 = (*DAT_1826cac48)(pUVar1);
      if (lVar7 == 0) goto LAB_180a0ec4d;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      uVar8 = (*DAT_1826cda70)(lVar7);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar8);
    }
    iVar4 = 0;
    while( true ) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 == 0) goto LAB_180a0ec4d;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca918 = pcVar6;
      }
      iVar5 = (*DAT_1826ca918)(lVar7);
      if (iVar5 <= iVar4) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 == 0) goto LAB_180a0ec4d;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cac48 = pcVar6;
      }
      lVar7 = (*DAT_1826cac48)(lVar7,iVar4);
      if (lVar7 == 0) goto LAB_180a0ec4d;
      lVar7 = UnityEngine_Component__GetComponent<Renderer>(lVar7);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(lVar7);
      if (cVar3 != '\0') {
        if (lVar7 == 0) goto LAB_180a0ec4d;
        lVar9 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar7,Method_UnityEngine_Component_GetComponent<BoxCollider>__);
        if (lVar9 == 0) goto LAB_180a0ec4d;
        UnityEngine_Collider__set_enabled(lVar9);
        *(undefined1 *)(lVar7 + 0x24) = 1;
        *(undefined8 *)(lVar7 + 0x28) = 0;
      }
      iVar4 = iVar4 + 1;
    }
    pUVar2 = (__this->fields).Stop;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar2,0,0);
      RZMTBBoxManager__PlayerDarkAnims(__this,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180a0ec4d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$IsPutDown @ 180a0ece0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZMTBBoxManager__IsPutDown(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  RZMTBPlayer_o *pRVar2;
  MTBCubeVo_o *pMVar3;
  IntVector3_array *pIVar4;
  System_Collections_Generic_List_IntVector3__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54fc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54fc = '\x01';
  }
  pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((((pRVar1 == (RZMTBGameMgr_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).player, pRVar2 == (RZMTBPlayer_o *)0x0)) ||
      (pMVar3 = (pRVar2->fields).cubevo, pMVar3 == (MTBCubeVo_o *)0x0)) ||
     ((pIVar4 = (pMVar3->fields).CubePos, pIVar4 == (IntVector3_array *)0x0 ||
      (pSVar5 = (__this->fields).storeJudgeBoxPos,
      pSVar5 == (System_Collections_Generic_List_IntVector3__o *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar5->fields)._size == (int)pIVar4->max_length;
}


// ==== RZMTBBoxManager$$PutDownCubeToBox @ 180a0eda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__PutDownCubeToBox
               (RZMTBBoxManager_o *__this,System_Collections_Generic_List_IntVector3__o *list,
               MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  RZMTBPlayer_o *__this_00;
  
  if (DAT_1826c54de == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54de = '\x01';
  }
  RZMTBBoxManager__BoxToCNTR(__this,list,(MethodInfo *)0x0);
  pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((pRVar1 == (RZMTBGameMgr_o *)0x0) ||
     (__this_00 = (pRVar1->fields).player, __this_00 == (RZMTBPlayer_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZMTBPlayer__ResetPlayerDisplay(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZMTBBoxManager$$BoxToCNTR @ 180a0ee60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__BoxToCNTR
               (RZMTBBoxManager_o *__this,System_Collections_Generic_List_IntVector3__o *list,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  uint uVar3;
  int iVar4;
  RZMTBGameMgr_o *pRVar5;
  RZMTBPlayer_o *pRVar6;
  UnityEngine_GameObject_array *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  IntVector3_array *pIVar10;
  Il2CppArrayBounds *pIVar11;
  RZMTBPlayerController_o *__this_00;
  longlong lVar12;
  code *pcVar13;
  longlong lVar14;
  longlong lVar15;
  MTBCubeVo_o *pMVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_MeshRenderer_o *box;
  uint uVar20;
  System_Collections_Generic_List_IntVector3__o *pSVar21;
  uint uVar22;
  int local_res20 [2];
  float fVar23;
  Il2CppMethodPointer local_88;
  undefined4 local_80;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c5523 == '\0') {
    local_68 = (Il2CppMethodPointer)0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdb4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5523 = '\x01';
  }
  pRVar5 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (((pRVar5 != (RZMTBGameMgr_o *)0x0) &&
      (pRVar6 = (pRVar5->fields).player, pRVar6 != (RZMTBPlayer_o *)0x0)) &&
     (pMVar16 = (pRVar6->fields).cubevo, pMVar16 != (MTBCubeVo_o *)0x0)) {
    iVar2 = (pMVar16->fields).CubeState;
    (__this->fields).storeJudgeBoxPos = list;
    uVar22 = 0xffffffff;
    switch(iVar2) {
    case 1:
      uVar22 = 0;
      break;
    case 2:
      uVar22 = 3;
      break;
    case 3:
      uVar22 = 2;
      break;
    case 4:
      uVar22 = 1;
      break;
    case 5:
      uVar22 = 4;
      break;
    case 6:
      uVar22 = 6;
      break;
    case 7:
      uVar22 = 5;
      break;
    case 8:
      uVar22 = 7;
    }
    pRVar5 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if ((pRVar5 != (RZMTBGameMgr_o *)0x0) &&
       (pUVar7 = (pRVar5->fields).BObjs, pUVar7 != (UnityEngine_GameObject_array *)0x0)) {
      if ((uint)pUVar7->max_length <= uVar22) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pUVar8 = pUVar7->m_Items[(int)uVar22];
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar12 = UnityEngine_Object__Instantiate<object>
                         (pUVar8,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar12 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar13 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cbf40 = pcVar13;
        }
        lVar14 = (*DAT_1826cbf40)(lVar12);
        if (lVar14 != 0) {
          pUVar9 = (__this->fields).CNTR;
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar19 = FUN_180116240(
                                    "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cb658 = pcVar13;
          }
          (*DAT_1826cb658)(lVar14,pUVar9,1);
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar12,Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
          if (lVar14 != 0) {
            uVar19 = *(undefined8 *)(lVar14 + 0x28);
            fVar23 = *(float *)(lVar14 + 0x30);
            pUVar7 = (__this->fields).Gos;
            if (list != (System_Collections_Generic_List_IntVector3__o *)0x0) {
              if ((list->fields)._size == 0) {
LAB_180a0f597:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pIVar10 = (list->fields)._items;
              local_88 = *(Il2CppMethodPointer *)&pIVar10->m_Items[0].fields;
              local_70 = (float)pIVar10->m_Items[0].fields.z;
              uStack_60 = CONCAT44(uStack_60._4_4_,local_70);
              local_78 = local_88;
              local_68 = local_88;
              if (pUVar7 != (UnityEngine_GameObject_array *)0x0) {
                local_78._0_4_ = (uint)local_88;
                lVar14 = (longlong)(int)(uint)local_78;
                lVar14 = FUN_180016910(pUVar7,lVar14,(longlong)(int)((ulonglong)local_88 >> 0x20),
                                       (longlong)(int)local_70,uVar19,fVar23);
                if (lVar14 != 0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cbf40 = pcVar13;
                  }
                  lVar14 = (*DAT_1826cbf40)(lVar14);
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cbf40 = pcVar13;
                  }
                  lVar15 = (*DAT_1826cbf40)(lVar12);
                  if (lVar14 != 0) {
                    local_88 = (Il2CppMethodPointer)0x0;
                    local_80 = 0;
                    if (DAT_1826cb250 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar19 = FUN_180116240(
                                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cb250 = pcVar13;
                    }
                    (*DAT_1826cb250)(lVar14,&local_88);
                    local_78 = (Il2CppMethodPointer)0x0;
                    local_70 = 0.0;
                    if (DAT_1826cb250 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar19 = FUN_180116240(
                                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cb250 = pcVar13;
                    }
                    (*DAT_1826cb250)(lVar14,&local_78);
                    local_68 = (Il2CppMethodPointer)0x0;
                    uStack_60 = uStack_60 & 0xffffffff00000000;
                    if (DAT_1826cb250 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar19 = FUN_180116240(
                                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cb250 = pcVar13;
                    }
                    (*DAT_1826cb250)(lVar14,&local_68);
                    if (lVar15 != 0) {
                      local_78 = (Il2CppMethodPointer)
                                 CONCAT44(local_78._4_4_ + (float)((ulonglong)uVar19 >> 0x20),
                                          local_88._0_4_ + (float)uVar19);
                      local_70 = (float)uStack_60 + fVar23;
                      if (DAT_1826ca9c0 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar13 == (code *)0x0) {
                          uVar19 = FUN_180116240(
                                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar19,0);
                        }
                        DAT_1826ca9c0 = pcVar13;
                      }
                      (*DAT_1826ca9c0)(lVar15,&local_78);
                      lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                                         (lVar12,
                                          Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
                      if (lVar14 != 0) {
                        *(int32_t *)(lVar14 + 0x18) = iVar2;
                        pMVar16 = (MTBCubeVo_o *)
                                  UnityEngine_GameObject__GetComponent<Renderer>(lVar12);
                        if (pMVar16 != (MTBCubeVo_o *)0x0) {
                          MTBCubeVo__InitToContainer(pMVar16,(MethodInfo *)0x0);
                          uVar17 = UnityEngine_Object__get_name(lVar12,0);
                          local_res20[0] = (__this->fields).cnt;
                          (__this->fields).cnt = local_res20[0] + 1;
                          uVar18 = FUN_18011de60(int_TypeInfo,local_res20);
                          uVar19 = STR__0___BoxMgr___1__26de4e0;
                          local_68 = (Il2CppMethodPointer)0x0;
                          uStack_60 = 0;
                          local_58 = 0;
                          uStack_50 = 0;
                          FUN_181694f60(&local_68,uVar17,uVar18);
                          local_48 = (undefined4)local_68;
                          uStack_44 = local_68._4_4_;
                          uStack_40 = (float)uStack_60;
                          uStack_3c = uStack_60._4_4_;
                          local_38 = (undefined4)local_58;
                          uStack_34 = local_58._4_4_;
                          uStack_30 = (undefined4)uStack_50;
                          uStack_2c = uStack_50._4_4_;
                          uVar19 = System_String__FormatHelper(0,uVar19,&local_48,0);
                          UnityEngine_Object__set_name(lVar12,uVar19,0);
                          uVar22 = 0;
                          pSVar21 = (__this->fields).storeJudgeBoxPos;
                          if (pSVar21 != (System_Collections_Generic_List_IntVector3__o *)0x0) {
                            lVar14 = 0;
                            do {
                              if ((pSVar21->fields)._size <= (int)uVar22) {
                                uVar22 = 0;
                                if (pSVar21 != (System_Collections_Generic_List_IntVector3__o *)0x0)
                                {
                                  lVar14 = 0;
                                  goto LAB_180a0f3d3;
                                }
                                break;
                              }
                              lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                                                 (lVar12,
                                                  Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__
                                                 );
                              if (lVar15 == 0) break;
                              lVar15 = *(longlong *)(lVar15 + 0x20);
                              pSVar21 = (__this->fields).storeJudgeBoxPos;
                              if (pSVar21 == (System_Collections_Generic_List_IntVector3__o *)0x0)
                              break;
                              if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_180a0f597;
                              pIVar10 = (pSVar21->fields)._items;
                              if (lVar15 == 0) break;
                              if (*(uint *)(lVar15 + 0x18) <= uVar22) {
                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              *(undefined8 *)(lVar15 + 0x20 + (longlong)(int)uVar22 * 0xc) =
                                   *(undefined8 *)((longlong)&pIVar10->m_Items[0].fields.x + lVar14)
                              ;
                              *(undefined4 *)(lVar15 + 0x28 + (longlong)(int)uVar22 * 0xc) =
                                   *(undefined4 *)((longlong)&pIVar10->m_Items[0].fields.z + lVar14)
                              ;
                              uVar22 = uVar22 + 1;
                              lVar14 = lVar14 + 0xc;
                              pSVar21 = (__this->fields).storeJudgeBoxPos;
                            } while (pSVar21 != (System_Collections_Generic_List_IntVector3__o *)0x0
                                    );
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
LAB_180a0f591:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180a0f3d3:
  if ((pSVar21->fields)._size <= (int)uVar22) {
    RZMTBBoxManager__PlayerDarkAnims(__this,(MethodInfo *)0x0);
    pSVar21 = (__this->fields).storeJudgeBoxPos;
    if (pSVar21 != (System_Collections_Generic_List_IntVector3__o *)0x0) {
      iVar4 = (pSVar21->fields)._size;
      if (0 < iVar4) {
        System_Array__Clear((pSVar21->fields)._items,0,iVar4,0);
        (pSVar21->fields)._size = 0;
      }
      piVar1 = &(pSVar21->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar21 = (__this->fields).show_storeJudgeBoxPos;
      if (pSVar21 != (System_Collections_Generic_List_IntVector3__o *)0x0) {
        iVar4 = (pSVar21->fields)._size;
        if (0 < iVar4) {
          System_Array__Clear((pSVar21->fields)._items,0,iVar4,0);
          (pSVar21->fields)._size = 0;
        }
        piVar1 = &(pSVar21->fields)._version;
        *piVar1 = *piVar1 + 1;
        pRVar5 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (((pRVar5 != (RZMTBGameMgr_o *)0x0) &&
            (pRVar6 = (pRVar5->fields).player, pRVar6 != (RZMTBPlayer_o *)0x0)) &&
           (__this_00 = (pRVar6->fields).PlayerMove, __this_00 != (RZMTBPlayerController_o *)0x0)) {
          RZMTBPlayerController__SetPlayState(__this_00,0,(MethodInfo *)0x0);
          RZMTBBoxManager__ClearUp(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto LAB_180a0f591;
  }
  pUVar7 = (__this->fields).Gos;
  if (pSVar21 == (System_Collections_Generic_List_IntVector3__o *)0x0) goto LAB_180a0f591;
  if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_180a0f597;
  pIVar10 = (pSVar21->fields)._items;
  local_78 = *(Il2CppMethodPointer *)((longlong)&pIVar10->m_Items[0].fields.x + lVar14);
  local_68 = local_78;
  if (pUVar7 == (UnityEngine_GameObject_array *)0x0) goto LAB_180a0f591;
  uVar3 = *(uint *)((longlong)&pIVar10->m_Items[0].fields.z + lVar14);
  uVar20 = (uint)((ulonglong)local_78 >> 0x20);
  pIVar11 = pUVar7->bounds;
  if ((uint)pIVar11->length <= (uint)local_78) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((uint)pIVar11[1].length <= uVar20) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((uint)pIVar11[2].length <= uVar3) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((pUVar7->m_Items
       [(pIVar11[1].length * (longlong)(int)(uint)local_78 + (longlong)(int)uVar20) *
        pIVar11[2].length + (longlong)(int)uVar3] == (UnityEngine_GameObject_o *)0x0) ||
     (lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar7->m_Items
                          [(pIVar11[1].length * (longlong)(int)(uint)local_78 +
                           (longlong)(int)uVar20) * pIVar11[2].length + (longlong)(int)uVar3],
                          Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__), lVar15 == 0))
  goto LAB_180a0f591;
  *(undefined1 *)(lVar15 + 0x24) = 0;
  box = (UnityEngine_MeshRenderer_o *)
        UnityEngine_Component__GetComponent<Renderer>
                  (lVar15,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
  RZMTBBoxManager__BoxOnEnd(__this,box,(MethodInfo *)0x0);
  *(longlong *)(lVar15 + 0x28) = lVar12;
  uVar22 = uVar22 + 1;
  lVar14 = lVar14 + 0xc;
  pSVar21 = (__this->fields).storeJudgeBoxPos;
  if (pSVar21 == (System_Collections_Generic_List_IntVector3__o *)0x0) goto LAB_180a0f591;
  goto LAB_180a0f3d3;
}


// ==== RZMTBBoxManager$$CheckCollisonBox @ 180a0f6c0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__CheckCollisonBox
               (RZMTBBoxManager_o *__this,RZMTBBoxVo_o *box,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int32_t length;
  RZMTBGameMgr_o *pRVar3;
  RZMTBPlayer_o *pRVar4;
  MTBCubeVo_o *pMVar5;
  IntVector3_array *cubePos;
  uint uVar6;
  char cVar7;
  bool bVar8;
  IntVector3_Fields local_e8;
  IntVector3_Fields local_d8;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  IntVector3_Fields local_b8;
  IntVector3_Fields local_a8;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined1 local_78 [16];
  undefined1 local_68 [8];
  IntVector3_Fields local_60;
  IntVector3_Fields local_50;
  IntVector3_Fields local_40;
  undefined1 local_30 [8];
  
  if (DAT_1826c54cd == '\0') {
    local_98._0_4_ = 0;
    local_98._4_4_ = 0;
    local_98._8_8_ = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdc4 + DAT_1826bf490),local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54cd = '\x01';
  }
  pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((pRVar3 == (RZMTBGameMgr_o *)0x0) ||
     (pRVar4 = (pRVar3->fields).player, pRVar4 == (RZMTBPlayer_o *)0x0)) goto LAB_180a0fc3c;
  pMVar5 = (pRVar4->fields).cubevo;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pMVar5,0,0);
  if (cVar7 != '\0') {
    return;
  }
  if (box == (RZMTBBoxVo_o *)0x0) goto LAB_180a0fc3c;
  local_e8.x = (box->fields).Pos.fields.x;
  local_e8.y = (box->fields).Pos.fields.y;
  uVar1 = (box->fields).Pos.fields.z;
  iVar2 = (__this->fields).CurState;
  if (iVar2 == 0) {
    local_60.x = 0;
    local_60.y = 0;
    local_50.x = 1;
    local_50.y = 0;
    local_e8.x = 1;
    local_40.x = 0;
    local_40.y = 0;
    local_d8.x = 1;
    local_d8.y = 0;
    local_a8.x = 0;
    local_98._0_4_ = 1;
LAB_180a0f870:
    local_68._0_4_ = local_d8.x;
    local_68._4_4_ = local_d8.y;
    local_30._0_4_ = local_60.x;
    local_30._4_4_ = local_60.y;
    local_c0 = (uint)(uVar1 == 0);
    local_98._4_4_ = 1;
    local_a8.y = 1;
    local_e8.y = 1;
  }
  else {
    local_c0 = uVar1;
    local_a8._0_8_ = local_e8._0_8_;
    local_98._0_8_ = local_e8._0_8_;
    local_68 = (undefined1  [8])local_e8._0_8_;
    local_50._0_8_ = local_e8._0_8_;
    local_40._0_8_ = local_e8._0_8_;
    local_30 = (undefined1  [8])local_e8._0_8_;
    if (iVar2 == 1) {
      local_60.x = 1;
      local_60.y = 0;
      local_50.x = 0;
      local_50.y = 0;
      local_e8.x = 0;
      local_d8.x = 0;
      local_d8.y = 0;
      local_40.x = 1;
      local_40.y = 0;
      local_98._0_4_ = 0;
      local_a8.x = 1;
      goto LAB_180a0f870;
    }
  }
  uVar6 = local_c0;
  pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  local_d8._0_8_ = local_68;
  local_c8 = uVar1;
  local_c4 = local_c0;
  local_b8._0_8_ = local_a8._0_8_;
  local_78._0_8_ = local_50._0_8_;
  local_78._8_8_ = local_40._0_8_;
  local_60._0_8_ = local_30;
  if ((((pRVar3 == (RZMTBGameMgr_o *)0x0) ||
       (pRVar4 = (pRVar3->fields).player, pRVar4 == (RZMTBPlayer_o *)0x0)) ||
      (pMVar5 = (pRVar4->fields).cubevo, pMVar5 == (MTBCubeVo_o *)0x0)) ||
     (cubePos = (pMVar5->fields).CubePos, cubePos == (IntVector3_array *)0x0)) goto LAB_180a0fc3c;
  length = (int32_t)cubePos->max_length;
  local_d8._0_8_ = local_30;
  local_d8.z = uVar1;
  bVar8 = RZMTBBoxManager__JudgeBoxToContainer
                    (__this,(IntVector3_o *)&local_d8,cubePos,length,(MethodInfo *)0x0);
  if (!bVar8) {
    local_d8.x = local_78._0_4_;
    local_d8.y = local_78._4_4_;
    local_d8.z = uVar1;
    bVar8 = RZMTBBoxManager__JudgeBoxToContainer
                      (__this,(IntVector3_o *)&local_d8,cubePos,length,(MethodInfo *)0x0);
    if (!bVar8) {
      local_b8.z = uVar1;
      bVar8 = RZMTBBoxManager__JudgeBoxToContainer
                        (__this,(IntVector3_o *)&local_b8,cubePos,length,(MethodInfo *)0x0);
      if (bVar8) {
        local_b8.x = local_30._0_4_;
        local_b8.y = local_30._4_4_;
        local_b8.z = uVar1;
        bVar8 = RZMTBBoxManager__JudgeBoxToContainerUp
                          (__this,(IntVector3_o *)&local_b8,cubePos,length,(MethodInfo *)0x0);
        if (bVar8) {
          pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if ((pRVar3 == (RZMTBGameMgr_o *)0x0) ||
             (pRVar4 = (pRVar3->fields).player, pRVar4 == (RZMTBPlayer_o *)0x0)) goto LAB_180a0fc3c;
          (pRVar4->fields).storeJudgeBoxPos = (__this->fields).storeJudgeBoxPos;
          if ((((RZMTBBoxManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RZMTBBoxManager_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(RZMTBBoxManager_TypeInfo);
          }
          cVar7 = RZMTBBoxManager_TypeInfo->static_fields->isDisplay;
          goto LAB_180a0fc2b;
        }
      }
      local_e8.z = local_c8;
      bVar8 = RZMTBBoxManager__JudgeBoxToContainer
                        (__this,(IntVector3_o *)&local_e8,cubePos,length,(MethodInfo *)0x0);
      if (bVar8) {
        local_e8.x = local_78._0_4_;
        local_e8.y = local_78._4_4_;
        local_e8.z = uVar1;
        bVar8 = RZMTBBoxManager__JudgeBoxToContainerUp
                          (__this,(IntVector3_o *)&local_e8,cubePos,length,(MethodInfo *)0x0);
        if (bVar8) goto LAB_180a0fbcf;
      }
      local_e8.x = local_78._8_4_;
      local_e8.y = local_78._12_4_;
      local_e8.z = uVar6;
      bVar8 = RZMTBBoxManager__JudgeBoxToContainer
                        (__this,(IntVector3_o *)&local_e8,cubePos,length,(MethodInfo *)0x0);
      if (!bVar8) {
        local_e8.x = local_68._0_4_;
        local_e8.y = local_68._4_4_;
        local_e8.z = uVar6;
        bVar8 = RZMTBBoxManager__JudgeBoxToContainer
                          (__this,(IntVector3_o *)&local_e8,cubePos,length,(MethodInfo *)0x0);
        if (!bVar8) {
          local_a8.z = local_c4;
          bVar8 = RZMTBBoxManager__JudgeBoxToContainer
                            (__this,(IntVector3_o *)&local_a8,cubePos,length,(MethodInfo *)0x0);
          if (bVar8) {
            local_a8.x = local_78._8_4_;
            local_a8.y = local_78._12_4_;
            local_a8.z = uVar6;
            bVar8 = RZMTBBoxManager__JudgeBoxToContainerUp
                              (__this,(IntVector3_o *)&local_a8,cubePos,length,(MethodInfo *)0x0);
            if (bVar8) goto LAB_180a0fbcf;
          }
          local_98._8_4_ = local_c0;
          bVar8 = RZMTBBoxManager__JudgeBoxToContainer
                            (__this,(IntVector3_o *)local_98,cubePos,length,(MethodInfo *)0x0);
          if (!bVar8) {
LAB_180a0fba4:
            RZMTBBoxManager__ResetAnimtorDisplay(__this,(MethodInfo *)0x0);
            return;
          }
          local_98._0_8_ = local_68;
          local_98._8_4_ = uVar6;
          bVar8 = RZMTBBoxManager__JudgeBoxToContainerUp
                            (__this,(IntVector3_o *)local_98,cubePos,length,(MethodInfo *)0x0);
          if (!bVar8) goto LAB_180a0fba4;
        }
      }
    }
  }
LAB_180a0fbcf:
  pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((pRVar3 != (RZMTBGameMgr_o *)0x0) &&
     (pRVar4 = (pRVar3->fields).player, pRVar4 != (RZMTBPlayer_o *)0x0)) {
    (pRVar4->fields).storeJudgeBoxPos = (__this->fields).storeJudgeBoxPos;
    if ((((RZMTBBoxManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZMTBBoxManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(RZMTBBoxManager_TypeInfo);
    }
    cVar7 = RZMTBBoxManager_TypeInfo->static_fields->isDisplay;
LAB_180a0fc2b:
    if (cVar7 == '\0') {
      RZMTBBoxManager__LightUpTrueAnims(__this,(MethodInfo *)0x0);
    }
    return;
  }
LAB_180a0fc3c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$CheckBoxManager @ 180a0fc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IntVector3_o *
RZMTBBoxManager__CheckBoxManager
          (IntVector3_o *__return_storage_ptr__,RZMTBBoxManager_o *__this,RZMTBBoxVo_o *box,
          MTBCubeVo_o **cubevo,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  IntVector3_StaticFields *pIVar3;
  int32_t iVar4;
  undefined1 auVar5 [8];
  undefined8 uVar6;
  bool bVar7;
  undefined1 auVar8 [8];
  MTBCubeVo_o *pMVar9;
  UnityEngine_GameObject_array *pUVar10;
  longlong lVar11;
  int iVar12;
  IntVector3_Fields local_c0;
  IntVector3_Fields local_b0;
  IntVector3_Fields local_a0;
  IntVector3_Fields local_90 [2];
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined1 local_58 [8];
  undefined1 local_50 [16];
  undefined1 local_40 [8];
  
  pMVar9 = (MTBCubeVo_o *)0x0;
  if (DAT_1826c5576 == '\0') {
    local_78._0_4_ = 0;
    local_78._4_4_ = 0;
    local_78._8_8_ = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5576 = '\x01';
  }
  (__return_storage_ptr__->fields).x = 0;
  (__return_storage_ptr__->fields).y = 0;
  (__return_storage_ptr__->fields).z = 0;
  if (box == (RZMTBBoxVo_o *)0x0) goto LAB_180a0ff84;
  uVar1._0_4_ = (box->fields).Pos.fields.x;
  uVar1._4_4_ = (box->fields).Pos.fields.y;
  iVar2 = (box->fields).Pos.fields.z;
  iVar12 = (__this->fields).CurState;
  if (iVar12 == 0) {
    iVar12 = 0;
    local_c0.x = 1;
    local_c0.y = 0;
    local_a0.x = 0;
    local_a0.y = 1;
    uVar1._0_4_ = 1;
    local_90[0].x = 1;
    local_90[0].y = 1;
    local_50._0_4_ = 0;
    local_50._4_4_ = 0;
LAB_180a0fd93:
    local_b0.x = 0;
    local_b0.y = 0;
    local_58._0_4_ = local_c0.x;
    local_58._4_4_ = local_c0.y;
    local_50._8_4_ = local_a0.x;
    local_50._12_4_ = local_a0.y;
    local_40._0_4_ = local_90[0].x;
    local_40._4_4_ = local_90[0].y;
  }
  else {
    if (iVar12 == 1) {
      local_c0.x = 0;
      local_c0.y = 0;
      local_a0.x = 1;
      local_a0.y = 1;
      uVar1._0_4_ = 0;
      local_90[0].x = 0;
      local_90[0].y = 1;
      local_50._0_4_ = 1;
      local_50._4_4_ = 0;
      iVar12 = 1;
      goto LAB_180a0fd93;
    }
    iVar12 = (int32_t)uVar1;
    local_b0._0_8_ = uVar1;
    local_58 = (undefined1  [8])uVar1;
    local_50._0_8_ = uVar1;
    local_50._8_8_ = uVar1;
    local_40 = (undefined1  [8])uVar1;
  }
  auVar8 = local_40;
  uVar6 = local_50._8_8_;
  auVar5 = local_58;
  if ((((IntVector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((IntVector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(IntVector3_TypeInfo);
  }
  pIVar3 = IntVector3_TypeInfo->static_fields;
  iVar4 = (pIVar3->DefaultPos).fields.y;
  (__return_storage_ptr__->fields).x = (pIVar3->DefaultPos).fields.x;
  (__return_storage_ptr__->fields).y = iVar4;
  (__return_storage_ptr__->fields).z = (pIVar3->DefaultPos).fields.z;
  local_78._0_8_ = local_40;
  local_78._8_4_ = iVar2;
  bVar7 = RZMTBBoxManager__JudgeBoxToContainerDown
                    (__this,(IntVector3_o *)local_78,(MethodInfo *)0x0);
  if (bVar7) {
    (__return_storage_ptr__->fields).x = local_40._0_4_;
    (__return_storage_ptr__->fields).y = local_40._4_4_;
    (__return_storage_ptr__->fields).z = iVar2;
    pUVar10 = (__this->fields).Gos;
    if (pUVar10 == (UnityEngine_GameObject_array *)0x0) goto LAB_180a0ff84;
    lVar11 = (longlong)(int32_t)uVar1;
  }
  else {
    local_78._0_8_ = local_50._8_8_;
    bVar7 = RZMTBBoxManager__JudgeBoxToContainerDown
                      (__this,(IntVector3_o *)local_78,(MethodInfo *)0x0);
    if (bVar7) {
      (__return_storage_ptr__->fields).x = local_50._8_4_;
      (__return_storage_ptr__->fields).y = local_50._12_4_;
      (__return_storage_ptr__->fields).z = iVar2;
      pUVar10 = (__this->fields).Gos;
      if (pUVar10 == (UnityEngine_GameObject_array *)0x0) goto LAB_180a0ff84;
      lVar11 = (longlong)iVar12;
      auVar8 = (undefined1  [8])uVar6;
    }
    else {
      local_78._0_8_ = local_50._0_8_;
      bVar7 = RZMTBBoxManager__JudgeBoxToContainerDown
                        (__this,(IntVector3_o *)local_78,(MethodInfo *)0x0);
      if (bVar7) {
        (__return_storage_ptr__->fields).x = local_50._0_4_;
        (__return_storage_ptr__->fields).y = local_50._4_4_;
        (__return_storage_ptr__->fields).z = iVar2;
        pUVar10 = (__this->fields).Gos;
        if (pUVar10 == (UnityEngine_GameObject_array *)0x0) goto LAB_180a0ff84;
        lVar11 = (longlong)iVar12;
        auVar8 = (undefined1  [8])local_b0._0_8_;
      }
      else {
        local_78._0_8_ = local_58;
        bVar7 = RZMTBBoxManager__JudgeBoxToContainerDown
                          (__this,(IntVector3_o *)local_78,(MethodInfo *)0x0);
        if (!bVar7) goto LAB_180a0ff5f;
        (__return_storage_ptr__->fields).x = local_58._0_4_;
        (__return_storage_ptr__->fields).y = local_58._4_4_;
        (__return_storage_ptr__->fields).z = iVar2;
        pUVar10 = (__this->fields).Gos;
        if (pUVar10 == (UnityEngine_GameObject_array *)0x0) goto LAB_180a0ff84;
        lVar11 = (longlong)auVar5._0_4_;
        auVar8 = auVar5;
      }
    }
  }
  lVar11 = FUN_180016910(pUVar10,lVar11,(longlong)auVar8._4_4_,(longlong)iVar2);
  if (lVar11 != 0) {
    lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar11,Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__);
    if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0x28) != 0)) {
      pMVar9 = (MTBCubeVo_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (*(longlong *)(lVar11 + 0x28),
                          Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
LAB_180a0ff5f:
      *cubevo = pMVar9;
      return __return_storage_ptr__;
    }
  }
LAB_180a0ff84:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$JudgeBoxToContainerDown @ 180a0ff90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZMTBBoxManager__JudgeBoxToContainerDown
               (RZMTBBoxManager_o *__this,IntVector3_o *pos,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject_array *pUVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5507 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5507 = '\x01';
  }
  pUVar2 = (__this->fields).Gos;
  uVar1 = (pos->fields).y;
  if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
    lVar3 = FUN_180016910(pUVar2,(longlong)(pos->fields).x,(longlong)(int)uVar1,
                          (longlong)(pos->fields).z);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__);
      if (lVar3 != 0) {
        return *(char *)(lVar3 + 0x24) == '\0';
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$ResetDisplayContainer @ 180a10060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__ResetDisplayContainer
               (RZMTBBoxManager_o *__this,MTBCubeVo_o *_cube,MethodInfo *method)

{
  RZMTBBoxManager__ResetContainer(__this,_cube,(MethodInfo *)0x0);
  return;
}


// ==== RZMTBBoxManager$$ResetContainer @ 180a10070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__ResetContainer
               (RZMTBBoxManager_o *__this,MTBCubeVo_o *_cube,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_GameObject_array *pUVar2;
  il2cpp_array_size_t iVar3;
  UnityEngine_Transform_o *pUVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  UnityEngine_MeshRenderer_o *box;
  Il2CppArrayBounds *pIVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  Il2CppClass *pIVar18;
  il2cpp_array_lower_bound_t iVar19;
  il2cpp_array_lower_bound_t iVar20;
  longlong *plVar21;
  il2cpp_array_lower_bound_t iVar22;
  int iVar23;
  Il2CppArrayBounds *pIVar24;
  int iVar25;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c552c == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be34 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c552c = '\x01';
  }
  if (_cube != (MTBCubeVo_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(_cube);
    pUVar2 = (__this->fields).Gos;
    if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
      pIVar18 = (pUVar2->obj).klass;
      bVar1 = (pIVar18->_2).rank;
      if (bVar1 == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      pIVar14 = pUVar2->bounds;
      if (pIVar14 == (Il2CppArrayBounds *)0x0) {
        iVar22 = 0;
        pIVar24 = (Il2CppArrayBounds *)&pUVar2->max_length;
      }
      else {
        iVar22 = pIVar14->lower_bound;
        pIVar24 = pIVar14;
      }
      iVar3 = pIVar24->length;
      if (bVar1 < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      if (pIVar14 == (Il2CppArrayBounds *)0x0) {
        iVar7 = 0;
        iVar23 = (int)pUVar2->max_length;
      }
      else {
        iVar7 = pIVar14[1].lower_bound;
        iVar23 = (int)pIVar14[1].length;
      }
      if (bVar1 < 3) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      if (pIVar14 == (Il2CppArrayBounds *)0x0) {
        iVar25 = (int)pUVar2->max_length + -1;
        iVar20 = 0;
      }
      else {
        iVar25 = pIVar14[2].lower_bound + -1 + (int)pIVar14[2].length;
        iVar20 = pIVar14->lower_bound;
      }
      for (; iVar16 = 0, iVar20 <= iVar22 + -1 + (int)iVar3; iVar20 = iVar20 + 1) {
        if ((pIVar18->_2).rank < 2) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        pIVar14 = pUVar2->bounds;
        iVar16 = 0;
        if (pIVar14 != (Il2CppArrayBounds *)0x0) {
          iVar16 = pIVar14[1].lower_bound;
        }
        for (; iVar16 <= iVar23 + -1 + iVar7; iVar16 = iVar16 + 1) {
          iVar19 = 0;
          if ((pIVar18->_2).rank < 3) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          if (pIVar14 != (Il2CppArrayBounds *)0x0) {
            iVar19 = pIVar14[2].lower_bound;
          }
          if (iVar19 <= iVar25) {
            do {
              lVar10 = FUN_180016910(pUVar2,(longlong)iVar20,(longlong)iVar16,(longlong)iVar19);
              if ((lVar10 == 0) ||
                 (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                     (lVar10,
                                      Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__),
                 lVar11 == 0)) goto LAB_180a10670;
              uVar15 = *(undefined8 *)(lVar11 + 0x28);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar6 = UnityEngine_Object__op_Inequality(uVar15,0,0);
              if (cVar6 != '\0') {
                if ((*(longlong *)(lVar11 + 0x28) == 0) ||
                   (lVar11 = UnityEngine_Object__get_name(*(longlong *)(lVar11 + 0x28),0),
                   lVar9 == 0)) goto LAB_180a10670;
                lVar12 = UnityEngine_Object__get_name(lVar9,0);
                if (lVar11 == lVar12) {
LAB_180a1037c:
                  lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                     (lVar10,
                                      Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__);
                  if (lVar11 == 0) goto LAB_180a10670;
                  *(undefined8 *)(lVar11 + 0x28) = 0;
                  lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                     (lVar10,
                                      Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__);
                  if (lVar11 == 0) goto LAB_180a10670;
                  *(undefined1 *)(lVar11 + 0x24) = 1;
                  box = (UnityEngine_MeshRenderer_o *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar10,Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__
                                  );
                  RZMTBBoxManager__BoxOnDark(__this,box,(MethodInfo *)0x0);
                }
                else if (((lVar11 != 0) && (lVar12 != 0)) &&
                        (iVar17 = *(int *)(lVar11 + 0x10), iVar17 == *(int *)(lVar12 + 0x10))) {
                  plVar13 = (longlong *)(lVar11 + 0x14);
                  plVar21 = (longlong *)(lVar12 + 0x14);
                  for (; 0xb < iVar17; iVar17 = iVar17 + -0xc) {
                    if (((*plVar13 != *plVar21) || (plVar13[1] != plVar21[1])) ||
                       (plVar13[2] != plVar21[2])) {
                      bVar5 = false;
                      goto LAB_180a10378;
                    }
                    plVar13 = plVar13 + 3;
                    plVar21 = plVar21 + 3;
                  }
                  if (0 < iVar17) {
                    lVar11 = (longlong)plVar21 - (longlong)plVar13;
                    do {
                      if ((int)*plVar13 != *(int *)((longlong)plVar13 + lVar11)) break;
                      plVar13 = (longlong *)((longlong)plVar13 + 4);
                      iVar17 = iVar17 + -2;
                    } while (0 < iVar17);
                  }
                  bVar5 = iVar17 < 1;
LAB_180a10378:
                  if (bVar5) goto LAB_180a1037c;
                }
              }
              iVar19 = iVar19 + 1;
            } while (iVar19 <= iVar25);
            pIVar18 = (pUVar2->obj).klass;
            pIVar14 = pUVar2->bounds;
          }
        }
      }
      while (pUVar4 = (__this->fields).CNTR, pUVar4 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar8 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826ca918 = pcVar8;
        }
        iVar7 = (*DAT_1826ca918)(pUVar4);
        if (iVar7 <= iVar16) {
          if (lVar9 != 0) {
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy(lVar9,0);
            return;
          }
          break;
        }
        pUVar4 = (__this->fields).CNTR;
        if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar8 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cac48 = pcVar8;
        }
        lVar10 = (*DAT_1826cac48)(pUVar4);
        if (lVar10 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar8 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar8;
        }
        lVar10 = (*DAT_1826cda70)(lVar10);
        if ((lVar10 == 0) || (lVar10 = UnityEngine_Object__get_name(lVar10), lVar9 == 0)) break;
        lVar11 = UnityEngine_Object__get_name(lVar9);
        if (lVar10 == lVar11) {
LAB_180a105bc:
          pUVar4 = (__this->fields).CNTR;
          if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
             (lVar10 = UnityEngine_Transform__GetChild(pUVar4,iVar16,0), lVar10 == 0)) break;
          uVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar10);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar15);
        }
        else if (((lVar10 != 0) && (lVar11 != 0)) &&
                (iVar7 = *(int *)(lVar10 + 0x10), iVar7 == *(int *)(lVar11 + 0x10))) {
          plVar13 = (longlong *)(lVar10 + 0x14);
          plVar21 = (longlong *)(lVar11 + 0x14);
          for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
            if (((*plVar13 != *plVar21) || (plVar13[1] != plVar21[1])) || (plVar13[2] != plVar21[2])
               ) {
              bVar5 = false;
              goto LAB_180a105b8;
            }
            plVar13 = plVar13 + 3;
            plVar21 = plVar21 + 3;
          }
          if (0 < iVar7) {
            lVar10 = (longlong)plVar21 - (longlong)plVar13;
            do {
              if ((int)*plVar13 != *(int *)((longlong)plVar13 + lVar10)) break;
              plVar13 = (longlong *)((longlong)plVar13 + 4);
              iVar7 = iVar7 + -2;
            } while (0 < iVar7);
          }
          bVar5 = iVar7 < 1;
LAB_180a105b8:
          if (bVar5) goto LAB_180a105bc;
        }
        iVar16 = iVar16 + 1;
      }
    }
  }
LAB_180a10670:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$JudgeBoxToContainerUp @ 180a10720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZMTBBoxManager__JudgeBoxToContainerUp
               (RZMTBBoxManager_o *__this,IntVector3_o *pos,IntVector3_array *cubePos,int32_t length
               ,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject_array *pUVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar7 = 0;
  if (DAT_1826c54ee == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bddc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54ee = '\x01';
  }
  if (0 < length) {
    if (cubePos == (IntVector3_array *)0x0) {
LAB_180a108b6:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      if ((uint)cubePos->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      uVar1 = (pos->fields).y;
      iVar9 = cubePos->m_Items[(int)uVar7].fields.x + (pos->fields).x;
      iVar8 = cubePos->m_Items[(int)uVar7].fields.y + uVar1;
      iVar6 = cubePos->m_Items[(int)uVar7].fields.z + (pos->fields).z;
      if ((((__this->fields).BoxVolume.fields.x <= iVar9) ||
          ((__this->fields).BoxVolume.fields.y <= iVar8)) ||
         ((__this->fields).BoxVolume.fields.z <= iVar6)) {
        return false;
      }
      pUVar2 = (__this->fields).Gos;
      if ((pUVar2 == (UnityEngine_GameObject_array *)0x0) ||
         (lVar4 = FUN_180016910(pUVar2,(longlong)iVar9,(longlong)iVar8,(longlong)iVar6), lVar4 == 0)
         ) goto LAB_180a108b6;
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>(lVar4);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(lVar4,0,0);
      if (cVar3 != '\0') {
        if (lVar4 == 0) goto LAB_180a108b6;
        if (*(char *)(lVar4 + 0x24) != '\0') {
          return false;
        }
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < length);
  }
  return true;
}


// ==== RZMTBBoxManager$$JudgeBoxToContainer @ 180a108c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZMTBBoxManager__JudgeBoxToContainer
               (RZMTBBoxManager_o *__this,IntVector3_o *pos,IntVector3_array *cubePos,int32_t length
               ,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject_array *pUVar2;
  char cVar3;
  System_Collections_Generic_List_IntVector3__o *pSVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar7 = 0;
  if (DAT_1826c5513 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bde0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bde4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5513 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_IntVector3__o *)
           FUN_18011e230(System_Collections_Generic_List<IntVector3>_TypeInfo);
  FUN_180020690(pSVar4);
  (__this->fields).storeJudgeBoxPos = pSVar4;
  if ((((RZMTBBoxManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZMTBBoxManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RZMTBBoxManager_TypeInfo);
  }
  RZMTBBoxManager_TypeInfo->static_fields->isDisplay = false;
  if (0 < length) {
    if (cubePos == (IntVector3_array *)0x0) {
LAB_180a10ae8:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      if ((uint)cubePos->max_length <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      uVar1 = (pos->fields).y;
      iVar10 = cubePos->m_Items[(int)uVar7].fields.x + (pos->fields).x;
      iVar8 = cubePos->m_Items[(int)uVar7].fields.y + uVar1;
      iVar9 = cubePos->m_Items[(int)uVar7].fields.z + (pos->fields).z;
      if ((((__this->fields).BoxVolume.fields.x <= iVar10) ||
          ((__this->fields).BoxVolume.fields.y <= iVar8)) ||
         ((__this->fields).BoxVolume.fields.z <= iVar9)) {
LAB_180a10aa9:
        pSVar4 = (System_Collections_Generic_List_IntVector3__o *)
                 FUN_18011e230(System_Collections_Generic_List<IntVector3>_TypeInfo);
        FUN_180020690(pSVar4);
        (__this->fields).storeJudgeBoxPos = pSVar4;
        return false;
      }
      pUVar2 = (__this->fields).Gos;
      if ((pUVar2 == (UnityEngine_GameObject_array *)0x0) ||
         (lVar5 = FUN_180016910(pUVar2,(longlong)iVar10,(longlong)iVar8,(longlong)iVar9), lVar5 == 0
         )) goto LAB_180a10ae8;
      lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar5,Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(lVar5,0,0);
      if (cVar3 != '\0') {
        if (lVar5 == 0) goto LAB_180a10ae8;
        if (*(char *)(lVar5 + 0x24) == '\0') goto LAB_180a10aa9;
      }
      if ((__this->fields).storeJudgeBoxPos == (System_Collections_Generic_List_IntVector3__o *)0x0)
      goto LAB_180a10ae8;
      FUN_180020770();
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < length);
  }
  return true;
}


// ==== RZMTBBoxManager$$LightUpTrueAnims @ 180a10b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__LightUpTrueAnims(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  uint uVar3;
  RZMTBGameMgr_o *pRVar4;
  RZMTBPlayer_o *pRVar5;
  IntVector3_array *pIVar6;
  System_Collections_Generic_List_IntVector3__o *pSVar7;
  undefined8 *puVar8;
  UnityEngine_GameObject_array *pUVar9;
  bool bVar10;
  char cVar11;
  UnityEngine_MeshRenderer_o *box;
  undefined8 uVar12;
  System_Collections_Generic_List_IntVector3__o *pSVar13;
  IntVector3_c *pIVar14;
  int iVar15;
  longlong lVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined8 local_58;
  int local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5579 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bde8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5579 = '\x01';
  }
  pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((pRVar4 != (RZMTBGameMgr_o *)0x0) &&
     (pRVar5 = (pRVar4->fields).player, pRVar5 != (RZMTBPlayer_o *)0x0)) {
    (pRVar5->fields).IsCanPutDown = true;
    pSVar13 = (__this->fields).storeJudgeBoxPos;
    if (pSVar13 != (System_Collections_Generic_List_IntVector3__o *)0x0) {
      iVar19 = (pSVar13->fields)._size;
      if (iVar19 == 0) {
        return;
      }
      pSVar13 = (__this->fields).show_storeJudgeBoxPos;
      if (pSVar13 != (System_Collections_Generic_List_IntVector3__o *)0x0) {
        iVar15 = (pSVar13->fields)._size;
        if ((iVar15 < 1) || (iVar15 != iVar19)) {
LAB_180a10cc2:
          iVar19 = (pSVar13->fields)._size;
          if (0 < iVar19) {
            System_Array__Clear((pSVar13->fields)._items,0,iVar19,0);
            (pSVar13->fields)._size = 0;
          }
          piVar1 = &(pSVar13->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar17 = 0;
          pSVar13 = (__this->fields).storeJudgeBoxPos;
          if (pSVar13 != (System_Collections_Generic_List_IntVector3__o *)0x0) {
            lVar16 = 0;
            do {
              if ((pSVar13->fields)._size <= (int)uVar17) {
                if ((((RZMTBBoxManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((RZMTBBoxManager_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050(RZMTBBoxManager_TypeInfo);
                }
                RZMTBBoxManager_TypeInfo->static_fields->isDisplay = true;
                iVar19 = 0;
                if ((__this->fields).BoxVolume.fields.x < 1) {
                  return;
                }
                do {
                  iVar15 = 0;
                  if (0 < (__this->fields).BoxVolume.fields.y) {
                    do {
                      iVar18 = 0;
                      if (0 < (__this->fields).BoxVolume.fields.z) {
                        do {
                          pUVar9 = (__this->fields).Gos;
                          if ((pUVar9 == (UnityEngine_GameObject_array *)0x0) ||
                             (lVar16 = FUN_180016910(pUVar9,(longlong)iVar19,(longlong)iVar15,
                                                     (longlong)iVar18), lVar16 == 0))
                          goto LAB_180a10f84;
                          box = (UnityEngine_MeshRenderer_o *)
                                UnityEngine_GameObject__GetComponent<Renderer>
                                          (lVar16,
                                           Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__
                                          );
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          cVar11 = UnityEngine_Object__op_Inequality(box,0);
                          if (cVar11 == '\0') {
LAB_180a10f0c:
                            if ((box == (UnityEngine_MeshRenderer_o *)0x0) ||
                               (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                                   (box,
                                                  Method_UnityEngine_Component_GetComponent<RZMTBBoxVo>__
                                                  ), lVar16 == 0)) goto LAB_180a10f84;
                            if (*(char *)(lVar16 + 0x24) == '\0') {
                              RZMTBBoxManager__BoxOnEnd(__this,box,(MethodInfo *)0x0);
                            }
                            else {
                              RZMTBBoxManager__BoxOnDark(__this,box,(MethodInfo *)0x0);
                            }
                          }
                          else {
                            pSVar13 = (__this->fields).storeJudgeBoxPos;
                            if (pSVar13 == (System_Collections_Generic_List_IntVector3__o *)0x0)
                            goto LAB_180a10f84;
                            local_58 = CONCAT44(iVar15,iVar19);
                            local_50 = iVar18;
                            cVar11 = FUN_180020820(pSVar13,&local_58);
                            if (cVar11 == '\0') goto LAB_180a10f0c;
                            if (iVar15 < 1) {
LAB_180a10efc:
                              RZMTBBoxManager__BoxOnLight(__this,box,(MethodInfo *)0x0);
                            }
                            else {
                              pSVar13 = (__this->fields).storeJudgeBoxPos;
                              if (pSVar13 == (System_Collections_Generic_List_IntVector3__o *)0x0)
                              goto LAB_180a10f84;
                              local_48 = CONCAT44(iVar15 + -1,iVar19);
                              local_40 = CONCAT44(local_40._4_4_,iVar18);
                              cVar11 = FUN_180020820(pSVar13,&local_48);
                              if (cVar11 == '\0') goto LAB_180a10efc;
                              RZMTBBoxManager__BoxOnEnd(__this,box,(MethodInfo *)0x0);
                            }
                          }
                          iVar18 = iVar18 + 1;
                        } while (iVar18 < (__this->fields).BoxVolume.fields.z);
                      }
                      iVar15 = iVar15 + 1;
                    } while (iVar15 < (__this->fields).BoxVolume.fields.y);
                  }
                  iVar19 = iVar19 + 1;
                  if ((__this->fields).BoxVolume.fields.x <= iVar19) {
                    return;
                  }
                } while( true );
              }
              pSVar7 = (__this->fields).show_storeJudgeBoxPos;
              if (pSVar13 == (System_Collections_Generic_List_IntVector3__o *)0x0) break;
              if ((uint)(pSVar13->fields)._size <= uVar17) {
LAB_180a10f7c:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pIVar6 = (pSVar13->fields)._items;
              if (pSVar7 == (System_Collections_Generic_List_IntVector3__o *)0x0) break;
              uVar12 = *(undefined8 *)((longlong)&pIVar6->m_Items[0].fields.x + lVar16);
              iVar2 = *(int32_t *)((longlong)&pIVar6->m_Items[0].fields.z + lVar16);
              pIVar6 = (pSVar7->fields)._items;
              if (pIVar6 == (IntVector3_array *)0x0) break;
              iVar19 = (pSVar7->fields)._size;
              if (iVar19 == (int)pIVar6->max_length) {
                puVar8 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<IntVector3>_Add__ + 0x18) +
                            0xc0) + 0x60);
                (*(code *)*puVar8)(pSVar7,iVar19 + 1,puVar8);
              }
              pIVar6 = (pSVar7->fields)._items;
              uVar3 = (pSVar7->fields)._size;
              (pSVar7->fields)._size = uVar3 + 1;
              if (pIVar6 == (IntVector3_array *)0x0) break;
              if ((uint)pIVar6->max_length <= uVar3) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pIVar6->m_Items[(int)uVar3].fields.x = (int)uVar12;
              pIVar6->m_Items[(int)uVar3].fields.y = (int)((ulonglong)uVar12 >> 0x20);
              pIVar6->m_Items[(int)uVar3].fields.z = iVar2;
              piVar1 = &(pSVar7->fields)._version;
              *piVar1 = *piVar1 + 1;
              uVar17 = uVar17 + 1;
              lVar16 = lVar16 + 0xc;
              pSVar13 = (__this->fields).storeJudgeBoxPos;
            } while (pSVar13 != (System_Collections_Generic_List_IntVector3__o *)0x0);
          }
        }
        else {
          bVar10 = false;
          uVar17 = 0;
          lVar16 = 0;
          pIVar14 = IntVector3_TypeInfo;
          do {
            if ((pSVar13->fields)._size <= (int)uVar17) {
              if (!bVar10) {
                return;
              }
              if (pSVar13 != (System_Collections_Generic_List_IntVector3__o *)0x0)
              goto LAB_180a10cc2;
              break;
            }
            if (pSVar13 == (System_Collections_Generic_List_IntVector3__o *)0x0) break;
            if ((uint)(pSVar13->fields)._size <= uVar17) goto LAB_180a10f7c;
            pIVar6 = (pSVar13->fields)._items;
            local_58 = *(undefined8 *)((longlong)&pIVar6->m_Items[0].fields.x + lVar16);
            iVar19 = *(int *)((longlong)&pIVar6->m_Items[0].fields.z + lVar16);
            pSVar13 = (__this->fields).storeJudgeBoxPos;
            if (pSVar13 == (System_Collections_Generic_List_IntVector3__o *)0x0) break;
            if ((uint)(pSVar13->fields)._size <= uVar17) goto LAB_180a10f7c;
            pIVar6 = (pSVar13->fields)._items;
            local_48 = *(undefined8 *)((longlong)&pIVar6->m_Items[0].fields.x + lVar16);
            iVar15 = *(int *)((longlong)&pIVar6->m_Items[0].fields.z + lVar16);
            if ((((pIVar14->_2).bitflags2 & 2) != 0) && ((pIVar14->_2).cctor_finished == 0)) {
              FUN_180125050(pIVar14);
              pIVar14 = IntVector3_TypeInfo;
            }
            if ((((int)local_58 != (int)local_48) ||
                ((int)((ulonglong)local_58 >> 0x20) != (int)((ulonglong)local_48 >> 0x20))) ||
               (iVar19 != iVar15)) {
              bVar10 = true;
            }
            uVar17 = uVar17 + 1;
            lVar16 = lVar16 + 0xc;
            pSVar13 = (__this->fields).show_storeJudgeBoxPos;
          } while (pSVar13 != (System_Collections_Generic_List_IntVector3__o *)0x0);
        }
      }
    }
  }
LAB_180a10f84:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$PlayerDarkAnims @ 180a10fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__PlayerDarkAnims(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  longlong lVar2;
  UnityEngine_MeshRenderer_o *box;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5524 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5524 = '\x01';
  }
  iVar5 = 0;
  if (0 < (__this->fields).BoxVolume.fields.x) {
    do {
      iVar3 = 0;
      if (0 < (__this->fields).BoxVolume.fields.y) {
        do {
          iVar4 = 0;
          if (0 < (__this->fields).BoxVolume.fields.z) {
            do {
              pUVar1 = (__this->fields).Gos;
              if ((((pUVar1 == (UnityEngine_GameObject_array *)0x0) ||
                   (lVar2 = FUN_180016910(pUVar1,(longlong)iVar5,(longlong)iVar3,(longlong)iVar4),
                   lVar2 == 0)) ||
                  (box = (UnityEngine_MeshRenderer_o *)
                         UnityEngine_GameObject__GetComponent<Renderer>
                                   (lVar2,Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__
                                   ), box == (UnityEngine_MeshRenderer_o *)0x0)) ||
                 (lVar2 = UnityEngine_Component__GetComponent<Renderer>
                                    (box,Method_UnityEngine_Component_GetComponent<RZMTBBoxVo>__),
                 lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(char *)(lVar2 + 0x24) == '\0') {
                RZMTBBoxManager__BoxOnEnd(__this,box,(MethodInfo *)0x0);
              }
              else {
                RZMTBBoxManager__BoxOnDark(__this,box,(MethodInfo *)0x0);
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < (__this->fields).BoxVolume.fields.z);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (__this->fields).BoxVolume.fields.y);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (__this->fields).BoxVolume.fields.x);
  }
  return;
}


// ==== RZMTBBoxManager$$ResetAnimtorDisplay @ 180a11100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__ResetAnimtorDisplay(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IntVector3__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54df = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_IntVector3__o *)
           FUN_18011e230(System_Collections_Generic_List<IntVector3>_TypeInfo);
  FUN_180020690(pSVar1);
  (__this->fields).show_storeJudgeBoxPos = pSVar1;
  pSVar1 = (System_Collections_Generic_List_IntVector3__o *)
           FUN_18011e230(System_Collections_Generic_List<IntVector3>_TypeInfo);
  FUN_180020690(pSVar1);
  (__this->fields).storeJudgeBoxPos = pSVar1;
  if ((((RZMTBBoxManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZMTBBoxManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RZMTBBoxManager_TypeInfo);
  }
  RZMTBBoxManager_TypeInfo->static_fields->isDisplay = false;
  RZMTBBoxManager__PlayerDarkAnims(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZMTBBoxManager$$BoxOnLight @ 180a111f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__BoxOnLight
               (RZMTBBoxManager_o *__this,UnityEngine_MeshRenderer_o *box,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  UnityEngine_Material_array *pUVar2;
  UnityEngine_Material_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5575 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bda8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5575 = '\x01';
  }
  if (box != (UnityEngine_MeshRenderer_o *)0x0) {
    if (DAT_1826cee48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cee48 = pcVar4;
    }
    (*DAT_1826cee48)(box,0);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(box);
    if (lVar5 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(lVar5,0);
      if (lVar5 != 0) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar5,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
        pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if ((pRVar1 != (RZMTBGameMgr_o *)0x0) &&
           (pUVar2 = (pRVar1->fields).lightMats, pUVar2 != (UnityEngine_Material_array *)0x0)) {
          if ((int)pUVar2->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if (lVar5 != 0) {
            pUVar3 = pUVar2->m_Items[0];
            if (DAT_1826ce9b0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Renderer::SetMaterial(UnityEngine.Material)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ce9b0 = pcVar4;
            }
            (*DAT_1826ce9b0)(lVar5,pUVar3);
            if (DAT_1826cee48 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cee48 = pcVar4;
            }
                    /* WARNING: Could not recover jumptable at 0x000180a113b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826cee48)(lVar5,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$BoxOnDark @ 180a11440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__BoxOnDark
               (RZMTBBoxManager_o *__this,UnityEngine_MeshRenderer_o *box,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  UnityEngine_Material_array *pUVar2;
  UnityEngine_Material_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5512 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5512 = '\x01';
  }
  if (box != (UnityEngine_MeshRenderer_o *)0x0) {
    if (DAT_1826cee48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cee48 = pcVar4;
    }
    (*DAT_1826cee48)(box,1);
    pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if ((pRVar1 != (RZMTBGameMgr_o *)0x0) &&
       (pUVar2 = (pRVar1->fields).lightMats, pUVar2 != (UnityEngine_Material_array *)0x0)) {
      if ((uint)pUVar2->max_length < 2) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar3 = pUVar2->m_Items[1];
      if (DAT_1826ce9b0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ce9b0 = pcVar4;
      }
      (*DAT_1826ce9b0)(box,pUVar3);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(box);
      if (lVar5 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5,0);
        if (lVar5 != 0) {
          lVar5 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar5,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
          if (lVar5 != 0) {
            if (DAT_1826cee48 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cee48 = pcVar4;
            }
                    /* WARNING: Could not recover jumptable at 0x000180a115f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826cee48)(lVar5,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$BoxOnEnd @ 180a11690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__BoxOnEnd
               (RZMTBBoxManager_o *__this,UnityEngine_MeshRenderer_o *box,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5542 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bda0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bda4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5542 = '\x01';
  }
  if (box != (UnityEngine_MeshRenderer_o *)0x0) {
    if (DAT_1826cee48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cee48 = pcVar1;
    }
    (*DAT_1826cee48)(box,0);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar2 = (*DAT_1826cdc30)(box);
    if (lVar2 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cac48 = pcVar1;
      }
      lVar2 = (*DAT_1826cac48)(lVar2,0);
      if (lVar2 != 0) {
        lVar2 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar2,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
        if (lVar2 != 0) {
          if (DAT_1826cee48 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
            if (pcVar1 == (code *)0x0) {
              uVar3 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826cee48 = pcVar1;
          }
                    /* WARNING: Could not recover jumptable at 0x000180a117db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cee48)(lVar2,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$ClearUp @ 180a11840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__ClearUp(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  RZMTBBoxVo_array *pRVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  Il2CppArrayBounds *pIVar6;
  undefined8 uVar7;
  int iVar8;
  Il2CppClass *pIVar9;
  il2cpp_array_lower_bound_t iVar10;
  int iVar11;
  int iVar12;
  Il2CppArrayBounds *pIVar13;
  int iVar14;
  il2cpp_array_lower_bound_t iVar15;
  int iVar16;
  
  pRVar2 = (__this->fields).Boxs;
  iVar11 = 0;
  if (pRVar2 == (RZMTBBoxVo_array *)0x0) {
LAB_180a119d9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar9 = (pRVar2->obj).klass;
  bVar1 = (pIVar9->_2).rank;
  if (bVar1 == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar7,0);
  }
  pIVar6 = pRVar2->bounds;
  if (pIVar6 == (Il2CppArrayBounds *)0x0) {
    iVar12 = 0;
    pIVar13 = (Il2CppArrayBounds *)&pRVar2->max_length;
  }
  else {
    iVar12 = pIVar6->lower_bound;
    pIVar13 = pIVar6;
  }
  iVar12 = (int)pIVar13->length + -1 + iVar12;
  if (bVar1 < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar7,0);
  }
  if (pIVar6 == (Il2CppArrayBounds *)0x0) {
    iVar8 = (int)pRVar2->max_length;
    iVar4 = 0;
  }
  else {
    iVar4 = pIVar6[1].lower_bound;
    iVar8 = (int)pIVar6[1].length;
  }
  if (bVar1 < 3) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar7,0);
  }
  if (pIVar6 == (Il2CppArrayBounds *)0x0) {
    iVar14 = (int)pRVar2->max_length + -1;
    iVar15 = 0;
  }
  else {
    iVar15 = pIVar6->lower_bound;
    iVar14 = (int)pIVar6[2].length + pIVar6[2].lower_bound + -1;
  }
  if (iVar15 <= iVar12) {
    do {
      if ((pIVar9->_2).rank < 2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      pIVar6 = pRVar2->bounds;
      if (pIVar6 == (Il2CppArrayBounds *)0x0) {
        iVar16 = 0;
      }
      else {
        iVar16 = pIVar6[1].lower_bound;
      }
      for (; iVar16 <= iVar8 + -1 + iVar4; iVar16 = iVar16 + 1) {
        if ((pIVar9->_2).rank < 3) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        if (pIVar6 == (Il2CppArrayBounds *)0x0) {
          iVar10 = 0;
        }
        else {
          iVar10 = pIVar6[2].lower_bound;
        }
        if (iVar10 <= iVar14) {
          do {
            lVar5 = FUN_180016910(pRVar2,(longlong)iVar15,(longlong)iVar16,(longlong)iVar10);
            if (lVar5 == 0) goto LAB_180a119d9;
            iVar3 = iVar11 + 1;
            if (*(char *)(lVar5 + 0x24) == '\0') {
              iVar3 = iVar11;
            }
            iVar11 = iVar3;
            iVar10 = iVar10 + 1;
          } while (iVar10 <= iVar14);
          pIVar9 = (pRVar2->obj).klass;
          pIVar6 = pRVar2->bounds;
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 <= iVar12);
    if (iVar11 != 0) {
      return;
    }
  }
  RZMTBBoxManager__PullOut(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZMTBBoxManager$$PullOut @ 180a11a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__PullOut(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  RZMTBGameMgr_o *pRVar3;
  RZMTBPlayer_o *pRVar4;
  RZMTBUIDailyWork_o *__this_00;
  System_Collections_Generic_List_IntVector3__o *pSVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_array *pUVar7;
  il2cpp_array_size_t iVar8;
  UnityEngine_GameObject_o *pUVar9;
  char cVar10;
  undefined4 uVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  Il2CppArrayBounds *pIVar15;
  longlong lVar16;
  Il2CppArrayBounds *pIVar17;
  int iVar18;
  Il2CppClass *pIVar19;
  il2cpp_array_lower_bound_t iVar20;
  int iVar21;
  il2cpp_array_lower_bound_t iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c54ca == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be14 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54ca = '\x01';
  }
  pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((pRVar3 != (RZMTBGameMgr_o *)0x0) &&
     (pRVar4 = (pRVar3->fields).player, pRVar4 != (RZMTBPlayer_o *)0x0)) {
    RZMTBPlayer__ResetPlayerDisplay(pRVar4,(MethodInfo *)0x0);
    pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if ((pRVar3 != (RZMTBGameMgr_o *)0x0) &&
       (pRVar4 = (pRVar3->fields).player, pRVar4 != (RZMTBPlayer_o *)0x0)) {
      (pRVar4->fields).curCollisonBox = (RZMTBBoxVo_o *)0x0;
      pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (pRVar3 != (RZMTBGameMgr_o *)0x0) {
        iVar18 = (pRVar3->fields).score + 1;
        (pRVar3->fields).score = iVar18;
        __this_00 = (pRVar3->fields)._UIManager_k__BackingField;
        if (__this_00 != (RZMTBUIDailyWork_o *)0x0) {
          RZMTBUIDailyWork__ShowTargetText
                    (__this_00,iVar18,(pRVar3->fields).activeNumber,(MethodInfo *)0x0);
          pSVar5 = (__this->fields).storeJudgeBoxPos;
          if (pSVar5 != (System_Collections_Generic_List_IntVector3__o *)0x0) {
            iVar18 = (pSVar5->fields)._size;
            if (0 < iVar18) {
              System_Array__Clear((pSVar5->fields)._items,0,iVar18,0);
              (pSVar5->fields)._size = 0;
            }
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar5 = (__this->fields).show_storeJudgeBoxPos;
            if (pSVar5 != (System_Collections_Generic_List_IntVector3__o *)0x0) {
              iVar18 = (pSVar5->fields)._size;
              if (0 < iVar18) {
                System_Array__Clear((pSVar5->fields)._items,0,iVar18,0);
                (pSVar5->fields)._size = 0;
              }
              piVar1 = &(pSVar5->fields)._version;
              *piVar1 = *piVar1 + 1;
              pUVar6 = (__this->fields).CNTR;
              if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar12 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826ca918 = pcVar12;
                }
                iVar18 = (*DAT_1826ca918)(pUVar6);
                while (iVar18 = iVar18 + -1, -1 < iVar18) {
                  pUVar6 = (__this->fields).CNTR;
                  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_180a1202c;
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar12 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cac48 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cac48)(pUVar6,iVar18);
                  if (lVar13 == 0) goto LAB_180a1202c;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar12 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cdc30 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cdc30)(lVar13);
                  pUVar6 = (__this->fields).Tugger;
                  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_180a1202c;
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar12 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cac48 = pcVar12;
                  }
                  uVar14 = (*DAT_1826cac48)(pUVar6,1);
                  if (lVar13 == 0) goto LAB_180a1202c;
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar14 = FUN_180116240(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cb658 = pcVar12;
                  }
                  (*DAT_1826cb658)(lVar13,uVar14,1);
                }
                pUVar7 = (__this->fields).Gos;
                if (pUVar7 != (UnityEngine_GameObject_array *)0x0) {
                  pIVar19 = (pUVar7->obj).klass;
                  bVar2 = (pIVar19->_2).rank;
                  if (bVar2 == 0) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  pIVar17 = pUVar7->bounds;
                  if (pIVar17 == (Il2CppArrayBounds *)0x0) {
                    iVar22 = 0;
                    pIVar15 = (Il2CppArrayBounds *)&pUVar7->max_length;
                  }
                  else {
                    iVar22 = pIVar17->lower_bound;
                    pIVar15 = pIVar17;
                  }
                  iVar8 = pIVar15->length;
                  if (bVar2 < 2) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  if (pIVar17 == (Il2CppArrayBounds *)0x0) {
                    iVar18 = 0;
                    iVar23 = (int)pUVar7->max_length;
                  }
                  else {
                    iVar18 = pIVar17[1].lower_bound;
                    iVar23 = (int)pIVar17[1].length;
                  }
                  if (bVar2 < 3) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  if (pIVar17 == (Il2CppArrayBounds *)0x0) {
                    iVar21 = (int)pUVar7->max_length + -1;
                    iVar25 = 0;
                  }
                  else {
                    iVar21 = pIVar17[2].lower_bound + -1 + (int)pIVar17[2].length;
                    iVar25 = pIVar17->lower_bound;
                  }
                  for (; iVar25 <= iVar22 + -1 + (int)iVar8; iVar25 = iVar25 + 1) {
                    if ((pIVar19->_2).rank < 2) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    pIVar17 = pUVar7->bounds;
                    if (pIVar17 == (Il2CppArrayBounds *)0x0) {
                      iVar24 = 0;
                    }
                    else {
                      iVar24 = pIVar17[1].lower_bound;
                    }
                    for (; iVar24 <= iVar23 + -1 + iVar18; iVar24 = iVar24 + 1) {
                      if ((pIVar19->_2).rank < 3) {
                        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      if (pIVar17 == (Il2CppArrayBounds *)0x0) {
                        iVar20 = 0;
                      }
                      else {
                        iVar20 = pIVar17[2].lower_bound;
                      }
                      if (iVar20 <= iVar21) {
                        do {
                          lVar13 = FUN_180016910(pUVar7,(longlong)iVar25,(longlong)iVar24,
                                                 (longlong)iVar20);
                          if ((lVar13 == 0) ||
                             (lVar16 = UnityEngine_GameObject__GetComponent<Renderer>
                                                 (lVar13,
                                                  Method_UnityEngine_GameObject_GetComponent<BoxCollider>__
                                                 ), lVar16 == 0)) goto LAB_180a1202c;
                          UnityEngine_Collider__set_enabled(lVar16,0,0);
                          lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                                             (lVar13,
                                              Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__
                                             );
                          if (lVar13 == 0) goto LAB_180a1202c;
                          *(undefined1 *)(lVar13 + 0x30) = 0;
                          iVar20 = iVar20 + 1;
                        } while (iVar20 <= iVar21);
                        pIVar19 = (pUVar7->obj).klass;
                        pIVar17 = pUVar7->bounds;
                      }
                    }
                  }
                  pUVar9 = (__this->fields).Stop;
                  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar12 == (code *)0x0) {
                        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826ccce0 = pcVar12;
                    }
                    (*DAT_1826ccce0)(pUVar9,1);
                    pUVar6 = (__this->fields).Tugger;
                    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar12 == (code *)0x0) {
                          uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar14,0);
                        }
                        DAT_1826cda70 = pcVar12;
                      }
                      lVar13 = (*DAT_1826cda70)(pUVar6);
                      if (lVar13 != 0) {
                        lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                                           (lVar13,
                                            Method_UnityEngine_GameObject_GetComponent<Animator>__);
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar10 = UnityEngine_Object__op_Inequality(lVar13,0,0);
                        if (cVar10 != '\0') {
                          if (lVar13 == 0) goto LAB_180a1202c;
                          if (DAT_1826cdea0 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826cdea0 = pcVar12;
                          }
                          (*DAT_1826cdea0)(lVar13,1);
                          uVar14 = STR_MTBTugger_26ddc68;
                          if (DAT_1826d1b88 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826d1b88 = pcVar12;
                          }
                          uVar11 = (*DAT_1826d1b88)(uVar14);
                          if (DAT_1826d19c8 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826d19c8 = pcVar12;
                          }
                          (*DAT_1826d19c8)(lVar13,uVar11,0,0);
                        }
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
LAB_180a1202c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$OnAnimatorMid @ 180a12160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__OnAnimatorMid(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54d7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d7 = '\x01';
  }
  pUVar1 = (__this->fields).Tugger;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(pUVar1,1);
    if (lVar4 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca918 = pcVar3;
      }
      iVar2 = (*DAT_1826ca918)(lVar4);
      while( true ) {
        iVar2 = iVar2 + -1;
        if (iVar2 < 0) {
          return;
        }
        pUVar1 = (__this->fields).Tugger;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cac48 = pcVar3;
        }
        lVar4 = (*DAT_1826cac48)(pUVar1,1);
        if (lVar4 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cac48 = pcVar3;
        }
        lVar4 = (*DAT_1826cac48)(lVar4);
        if (lVar4 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        uVar5 = (*DAT_1826cda70)(lVar4);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar5);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$OnAnimatorEnd @ 180a123c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager__OnAnimatorEnd(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54ec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54ec = '\x01';
  }
  RZMTBBoxManager__ResetBoxManager(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).Tugger;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar4,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
      if (cVar2 == '\0') {
        return;
      }
      if (lVar4 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x000180a124e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBBoxManager$$.ctor @ 180a12520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxManager___ctor(RZMTBBoxManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IntVector3__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5545 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5545 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_IntVector3__o *)
           FUN_18011e230(System_Collections_Generic_List<IntVector3>_TypeInfo);
  FUN_180020690(pSVar1);
  (__this->fields).storeJudgeBoxPos = pSVar1;
  pSVar1 = (System_Collections_Generic_List_IntVector3__o *)
           FUN_18011e230(System_Collections_Generic_List<IntVector3>_TypeInfo);
  FUN_180020690(pSVar1);
  (__this->fields).show_storeJudgeBoxPos = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


