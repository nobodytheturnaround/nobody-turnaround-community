// ==== SmallGame.ClawCraneData$$SavePos @ 18048c390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_ClawCraneData__SavePos
               (SmallGame_ClawCraneData_o *__this,UnityEngine_Transform_o *DollTrans,
               MethodInfo *method)

{
  undefined8 uVar1;
  undefined4 uVar2;
  System_Collections_Generic_Dictionary_string__ClawTrans__o *pSVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  int iVar12;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar12 = 0;
  if (DAT_1826c3486 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1135c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3486 = '\x01';
  }
  if (DollTrans != (UnityEngine_Transform_o *)0x0) {
    while( true ) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar5;
      }
      iVar4 = (*DAT_1826ca918)(DollTrans);
      if (iVar4 <= iVar12) {
        return;
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(DollTrans,iVar12);
      if (lVar6 == 0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(lVar6);
      pSVar3 = (__this->fields).Claws;
      if ((lVar6 == 0) ||
         (uVar7 = UnityEngine_Object__get_name(lVar6,0),
         pSVar3 == (System_Collections_Generic_Dictionary_string__ClawTrans__o *)0x0)) break;
      puVar10 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<string,_ClawTrans>_ContainsKey__
                     + 0x18) + 0xc0) + 0x88);
      iVar4 = (*(code *)*puVar10)(pSVar3,uVar7,puVar10);
      pSVar3 = (__this->fields).Claws;
      if (iVar4 < 0) {
        uVar7 = UnityEngine_Object__get_name(lVar6,0);
        uVar8 = UnityEngine_Object__get_name(lVar6,0);
        lVar9 = UnityEngine_Transform__GetChild(lVar6,0,0);
        if (lVar9 == 0) break;
        local_78 = 0;
        local_70 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(lVar9,&local_78);
        lVar6 = UnityEngine_Transform__GetChild(lVar6,0,0);
        if (lVar6 == 0) break;
        puVar10 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(local_58,lVar6,0);
        uVar1 = *puVar10;
        uVar2 = *(undefined4 *)(puVar10 + 1);
        lVar6 = FUN_18011e230(SmallGame_ClawTrans_TypeInfo);
        *(undefined8 *)(lVar6 + 0x10) = uVar8;
        *(undefined8 *)(lVar6 + 0x18) = local_78;
        *(undefined4 *)(lVar6 + 0x20) = local_70;
        *(undefined8 *)(lVar6 + 0x24) = uVar1;
        *(undefined4 *)(lVar6 + 0x2c) = uVar2;
        if (pSVar3 == (System_Collections_Generic_Dictionary_string__ClawTrans__o *)0x0) break;
        puVar10 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<string,_ClawTrans>_Add__ + 0x18
                       ) + 0xc0) + 0x90);
        (*(code *)*puVar10)(pSVar3,uVar7,lVar6,2,puVar10);
        iVar12 = iVar12 + 1;
      }
      else {
        uVar7 = UnityEngine_Object__get_name(lVar6,0);
        if (pSVar3 == (System_Collections_Generic_Dictionary_string__ClawTrans__o *)0x0) break;
        lVar9 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                          (pSVar3,uVar7,
                           Method_System_Collections_Generic_Dictionary<string,_ClawTrans>_get_Item__
                          );
        lVar11 = UnityEngine_Transform__GetChild(lVar6,0,0);
        if (lVar11 == 0) break;
        local_68 = 0;
        local_60 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(lVar11,&local_68);
        lVar6 = UnityEngine_Transform__GetChild(lVar6,0,0);
        if ((lVar6 == 0) ||
           (puVar10 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_48,lVar6,0),
           lVar9 == 0)) break;
        uVar7 = *puVar10;
        uVar2 = *(undefined4 *)(puVar10 + 1);
        *(undefined8 *)(lVar9 + 0x18) = local_68;
        *(undefined4 *)(lVar9 + 0x20) = local_60;
        *(undefined8 *)(lVar9 + 0x24) = uVar7;
        *(undefined4 *)(lVar9 + 0x2c) = uVar2;
        iVar12 = iVar12 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGame.ClawCraneData$$SetPos @ 18048c790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_ClawCraneData__SetPos
               (SmallGame_ClawCraneData_o *__this,UnityEngine_Transform_o *DollTrans,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__ClawTrans__o *pSVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar9 = 0;
  if (DAT_1826c3490 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11364 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3490 = '\x01';
  }
  if (DollTrans == (UnityEngine_Transform_o *)0x0) {
LAB_18048cbac:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar4 = UnityEngine_Object__get_name(DollTrans,0);
  uVar4 = System_String__Concat(STR____ClawCraneData_SP__271f8d0,uVar4,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar4,0);
  do {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar3 = (*DAT_1826ca918)(DollTrans);
    if (iVar3 <= iVar9) {
      return;
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(DollTrans,iVar9);
    if (lVar6 == 0) goto LAB_18048cbac;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(lVar6);
    if (lVar6 == 0) goto LAB_18048cbac;
    uVar4 = UnityEngine_Object__get_name(lVar6,0);
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(DollTrans,iVar9);
    if (lVar6 == 0) goto LAB_18048cbac;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(lVar6,0);
    if (lVar6 == 0) goto LAB_18048cbac;
    lVar6 = UnityEngine_Component__GetComponent<Renderer>
                      (lVar6,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar6,0,0);
    if (cVar2 != '\0') {
      if (lVar6 == 0) goto LAB_18048cbac;
      UnityEngine_Rigidbody__set_useGravity(lVar6,0,0);
    }
    if ((__this->fields).Claws == (System_Collections_Generic_Dictionary_string__ClawTrans__o *)0x0)
    goto LAB_18048cbac;
    iVar3 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<string,_ClawTrans>_ContainsKey__
                            + 0x18) + 0xc0) + 0x88))();
    if (-1 < iVar3) {
      lVar7 = UnityEngine_Transform__GetChild(DollTrans,iVar9,0);
      if (lVar7 == 0) goto LAB_18048cbac;
      lVar7 = UnityEngine_Transform__GetChild(lVar7,0,0);
      if (lVar7 == 0) goto LAB_18048cbac;
      lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar7,0);
      pSVar1 = (__this->fields).Claws;
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__ClawTrans__o *)0x0)
      goto LAB_18048cbac;
      lVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                        (pSVar1,uVar4,
                         Method_System_Collections_Generic_Dictionary<string,_ClawTrans>_get_Item__)
      ;
      if ((lVar8 == 0) || (lVar7 == 0)) goto LAB_18048cbac;
      local_48 = *(undefined8 *)(lVar8 + 0x18);
      local_40 = *(undefined4 *)(lVar8 + 0x20);
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb220 = pcVar5;
      }
      (*DAT_1826cb220)(lVar7,&local_48);
      lVar7 = UnityEngine_Transform__GetChild(DollTrans,iVar9,0);
      if (lVar7 == 0) goto LAB_18048cbac;
      lVar7 = UnityEngine_Transform__GetChild(lVar7,0,0);
      if (lVar7 == 0) goto LAB_18048cbac;
      lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar7,0);
      pSVar1 = (__this->fields).Claws;
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__ClawTrans__o *)0x0)
      goto LAB_18048cbac;
      lVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar1,uVar4);
      if ((lVar8 == 0) || (lVar7 == 0)) goto LAB_18048cbac;
      local_38 = *(undefined8 *)(lVar8 + 0x24);
      local_30 = CONCAT44(local_30._4_4_,*(undefined4 *)(lVar8 + 0x2c));
      UnityEngine_Transform__set_localEulerAngles(lVar7);
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar6);
    if (cVar2 != '\0') {
      if (lVar6 == 0) goto LAB_18048cbac;
      UnityEngine_Rigidbody__set_useGravity(lVar6);
    }
    iVar9 = iVar9 + 1;
  } while( true );
}


