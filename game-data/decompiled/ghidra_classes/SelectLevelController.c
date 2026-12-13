// ==== SelectLevelController$$Start @ 181d203e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectLevelController__Start(SelectLevelController_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d578e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d578e = '\x01';
  }
  iVar2 = LevelController__GetUnlockWorld((MethodInfo *)0x0);
  (__this->fields).currWorld = iVar2;
  if ((((Const_TypeInfo->_2).bitflags2 & 2) != 0) && ((Const_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Const_TypeInfo);
  }
  iVar1 = Const_TypeInfo->static_fields->NUM_WORLD;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  (__this->fields).currWorld = iVar2;
  SelectLevelController__UpdateInfor(__this,(MethodInfo *)0x0);
  SelectLevelController__UpdateTotalStar(__this,(MethodInfo *)0x0);
  return;
}


// ==== SelectLevelController$$UpdateTotalStar @ 181d204e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectLevelController__UpdateTotalStar(SelectLevelController_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  int32_t iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int world;
  int iVar5;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar5 = 0;
  if (DAT_1826d57d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d57d5 = '\x01';
  }
  local_res8[0] = Superpow_Utils__CalculateTotalStar((MethodInfo *)0x0);
  pUVar1 = (__this->fields).totalStarTxt;
  uVar3 = FUN_18011de60(int_TypeInfo);
  if (DAT_1826c337e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c337e = '\x01';
  }
  world = 1;
  while( true ) {
    if ((((Const_TypeInfo->_2).bitflags2 & 2) != 0) && ((Const_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Const_TypeInfo);
    }
    if (Const_TypeInfo->static_fields->NUM_WORLD < world) break;
    iVar2 = Superpow_Utils__GetNumLevels(world,(MethodInfo *)0x0);
    iVar5 = iVar5 + iVar2;
    world = world + 1;
  }
  local_res8[0] = iVar5 * 3;
  uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar3 = System_String__Concat(uVar3,STR___2712dd8,uVar4,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181d20668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== SelectLevelController$$UpdateInfor @ 181d20680

/* WARNING: Removing unreachable block (ram,0x000181d20c1e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectLevelController__UpdateInfor(SelectLevelController_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  System_Int32_array *pSVar5;
  System_String_array *pSVar6;
  char cVar7;
  int iVar8;
  int32_t iVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  LevelButton_o *__this_00;
  ushort uVar17;
  longlong *local_res8;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d57c1 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a54 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c1 = '\x01';
  }
  pUVar2 = (__this->fields).levelContent;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ca918 = pcVar10;
    }
    iVar8 = (*DAT_1826ca918)(pUVar2);
    while (iVar8 = iVar8 + -1, -1 < iVar8) {
      pUVar2 = (__this->fields).levelContent;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d20c29;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cac48 = pcVar10;
      }
      lVar11 = (*DAT_1826cac48)(pUVar2);
      if (lVar11 == 0) goto LAB_181d20c29;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      uVar12 = (*DAT_1826cda70)(lVar11);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__DestroyImmediate(uVar12);
    }
    iVar9 = Superpow_Utils__GetNumLevels((__this->fields).currWorld,(MethodInfo *)0x0);
    iVar8 = 0;
    if (0 < iVar9) {
      do {
        pUVar3 = (__this->fields).levelButtonPrefab;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar11 = UnityEngine_Object__Instantiate<object>
                           (pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if ((lVar11 == 0) || (lVar13 = UnityEngine_GameObject__get_transform(lVar11,0), lVar13 == 0)
           ) goto LAB_181d20c29;
        UnityEngine_Transform__SetParent(lVar13,(__this->fields).levelContent,0);
        lVar11 = UnityEngine_GameObject__get_transform(lVar11,0);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar14 = (undefined8 *)UnityEngine_Vector3__get_one(&local_48,0);
        if (lVar11 == 0) goto LAB_181d20c29;
        local_58 = *puVar14;
        local_50 = *(undefined4 *)(puVar14 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cae70 = pcVar10;
        }
        (*DAT_1826cae70)(lVar11,&local_58);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
    }
    iVar9 = LevelController__GetUnlockWorld((MethodInfo *)0x0);
    pUVar3 = (__this->fields).lockedContent;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,iVar9 < (__this->fields).currWorld,0);
      pUVar4 = (__this->fields).collectTxt;
      if ((((Const_TypeInfo->_2).bitflags2 & 2) != 0) && ((Const_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050(Const_TypeInfo);
      }
      pSVar5 = Const_TypeInfo->static_fields->UNLOCK_STARS;
      if (pSVar5 != (System_Int32_array *)0x0) {
        iVar8 = (__this->fields).currWorld;
        if ((uint)pSVar5->max_length <= iVar8 - 1U) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        local_res8 = (longlong *)CONCAT44(local_res8._4_4_,pSVar5->m_Items[(longlong)iVar8 + -1]);
        uVar12 = FUN_18011de60(int_TypeInfo,&local_res8);
        uVar12 = System_String__Concat(STR_Collect__272adb8,uVar12,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,uVar12,(pUVar4->klass->vtable)._75_set_text.method);
          LevelController__SetCurrentWorld((__this->fields).currWorld,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).worldName;
          pSVar6 = Const_TypeInfo->static_fields->WORLD_NAMES;
          if (pSVar6 != (System_String_array *)0x0) {
            iVar8 = (__this->fields).currWorld;
            if ((uint)pSVar6->max_length <= iVar8 - 1U) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                        (pUVar4,pSVar6->m_Items[(longlong)iVar8 + -1],
                         (pUVar4->klass->vtable)._75_set_text.method);
              pUVar2 = (__this->fields).levelContent;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                plVar15 = (longlong *)UnityEngine_Transform__GetEnumerator(pUVar2,0);
                local_res8 = plVar15;
                if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                do {
                  cVar7 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar15);
                  if (cVar7 == '\0') {
                    lVar11 = FUN_18011e180(plVar15,System_IDisposable_TypeInfo);
                    if (lVar11 != 0) {
                      FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar11);
                    }
                    return;
                  }
                  lVar11 = *plVar15;
                  uVar17 = 0;
                  if (*(ushort *)(lVar11 + 0x126) != 0) {
                    do {
                      if (*(System_Collections_IEnumerator_c **)
                           (*(longlong *)(lVar11 + 0xb0) + (ulonglong)uVar17 * 0x10) ==
                          System_Collections_IEnumerator_TypeInfo) {
                        puVar14 = (undefined8 *)
                                  (((ulonglong)
                                    (*(int *)(*(longlong *)(lVar11 + 0xb0) + 8 +
                                             (ulonglong)uVar17 * 0x10) + 1) + 0x13) * 0x10 + lVar11)
                        ;
                        goto LAB_181d20aa6;
                      }
                      uVar17 = uVar17 + 1;
                    } while (uVar17 < *(ushort *)(lVar11 + 0x126));
                  }
                  puVar14 = (undefined8 *)
                            FUN_180114510(plVar15,System_Collections_IEnumerator_TypeInfo,1);
LAB_181d20aa6:
                  plVar16 = (longlong *)(*(code *)*puVar14)(plVar15,puVar14[1]);
                  if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  bVar1 = (UnityEngine_Transform_TypeInfo->_2).typeHierarchyDepth;
                  if ((*(byte *)(*plVar16 + 0x128) < bVar1) ||
                     (*(UnityEngine_Transform_c **)
                       (*(longlong *)(*plVar16 + 200) + -8 + (ulonglong)bVar1 * 8) !=
                      UnityEngine_Transform_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bf90(plVar16);
                  }
                  __this_00 = (LevelButton_o *)
                              UnityEngine_Component__GetComponent<Renderer>(plVar16);
                  if (__this_00 == (LevelButton_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  LevelButton__UpdateLevelState(__this_00,(MethodInfo *)0x0);
                } while( true );
              }
            }
          }
        }
      }
    }
  }
LAB_181d20c29:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SelectLevelController$$OnNextWorld @ 181d20c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectLevelController__OnNextWorld(SelectLevelController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  Sound_o *__this_00;
  
  if (DAT_1826d5779 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a28 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5779 = '\x01';
  }
  iVar2 = (__this->fields).currWorld;
  if ((((Const_TypeInfo->_2).bitflags2 & 2) != 0) && ((Const_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Const_TypeInfo);
  }
  if (iVar2 < Const_TypeInfo->static_fields->NUM_WORLD) {
    __this_00 = Sound_TypeInfo->static_fields->instance;
    if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
    piVar1 = &(__this->fields).currWorld;
    *piVar1 = *piVar1 + 1;
    SelectLevelController__UpdateInfor(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== SelectLevelController$$OnPrevWorld @ 181d20d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectLevelController__OnPrevWorld(SelectLevelController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Sound_o *__this_00;
  
  if (DAT_1826d57e7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a38 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57e7 = '\x01';
  }
  if ((__this->fields).currWorld < 2) {
    return;
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  piVar1 = &(__this->fields).currWorld;
  *piVar1 = *piVar1 + -1;
  SelectLevelController__UpdateInfor(__this,(MethodInfo *)0x0);
  return;
}


// ==== SelectLevelController$$OnPlayClick @ 181d20dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectLevelController__OnPlayClick(SelectLevelController_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  undefined8 uVar1;
  int32_t local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a30 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57fd = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c3445 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55aa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55aac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3445 = '\x01';
  }
  LevelController__GetUnlockLevel((__this->fields).currWorld,(MethodInfo *)0x0);
  local_res18[0] = (__this->fields).currWorld;
  if (DAT_1826c4dc2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc2 = '\x01';
  }
  uVar1 = FUN_18011de60(int_TypeInfo,local_res18);
  System_String__Concat(STR_current_level_world__26fc950,uVar1,0);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return;
}


// ==== SelectLevelController$$OnShopClick @ 181d20f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectLevelController__OnShopClick(SelectLevelController_o *__this,MethodInfo *method)

{
  DialogController_o *__this_00;
  Dialog_o *dialog;
  
  if (DAT_1826d57a0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41a44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a0 = '\x01';
  }
  __this_00 = DialogController_TypeInfo->static_fields->instance;
  if (__this_00 == (DialogController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  dialog = DialogController__GetDialog(__this_00,7,(MethodInfo *)0x0);
  DialogController__ShowDialog(__this_00,dialog,1,(MethodInfo *)0x0);
  return;
}


