// ==== DebugLUT$$Update @ 1803ceec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLUT__Update(DebugLUT_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_UI_Text_o *pUVar2;
  Il2CppType *pIVar3;
  char cVar4;
  int32_t iVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  code *pcVar11;
  FMColor_o *pFVar12;
  int iVar13;
  int local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c2fa6 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18144 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fa6 = '\x01';
  }
  pFVar12 = (__this->fields).FC;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar12,0,0);
  if (cVar4 == '\0') {
    pUVar2 = (__this->fields).DebugText;
    plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,5);
    pFVar12 = (__this->fields).FC;
    if (pFVar12 != (FMColor_o *)0x0) {
      local_res8[0] = (pFVar12->fields).LutMode;
      lVar7 = FUN_18011de60(int_TypeInfo,local_res8);
      if (plVar6 != (longlong *)0x0) {
        if ((lVar7 != 0) &&
           (lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)plVar6[3] == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar6[4] = lVar7;
        if ((STR_____26dae88 != 0) &&
           (lVar7 = FUN_18011e180(STR_____26dae88,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (*(uint *)(plVar6 + 3) < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar6[5] = STR_____26dae88;
        pIVar3 = LutPack_var;
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar9 = System_Type__GetTypeFromHandle(pIVar3,0);
        if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar7 = System_Enum__GetNames(uVar9,0);
        if (lVar7 != 0) {
          local_res8[0] = *(int *)(lVar7 + 0x18) + -1;
          lVar7 = FUN_18011de60(int_TypeInfo,local_res8);
          if ((lVar7 != 0) &&
             (lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if (*(uint *)(plVar6 + 3) < 3) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          plVar6[6] = lVar7;
          if ((STR_____26dc0e0 != 0) &&
             (lVar7 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if (*(uint *)(plVar6 + 3) < 4) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          plVar6[7] = STR_____26dc0e0;
          pFVar12 = (__this->fields).FC;
          if (pFVar12 != (FMColor_o *)0x0) {
            piVar1 = &(pFVar12->fields).LutMode;
            plVar10 = (longlong *)FUN_18011de60(LutPack_TypeInfo,piVar1);
            if (plVar10 != (longlong *)0x0) {
              lVar7 = (**(code **)(*plVar10 + 0x160))(plVar10,*(undefined8 *)(*plVar10 + 0x168));
              *piVar1 = (int32_t)plVar10[2];
              if ((lVar7 != 0) &&
                 (lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if (*(uint *)(plVar6 + 3) < 5) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar6[8] = lVar7;
              uVar9 = System_String__Concat(plVar6,0);
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                          (pUVar2,uVar9,(pUVar2->klass->vtable)._75_set_text.method);
                if (DAT_1826d4a60 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)"
                                                 );
                  if (pcVar11 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826d4a60 = pcVar11;
                }
                cVar4 = (*DAT_1826d4a60)(0x114);
                if (cVar4 != '\0') {
                  pFVar12 = (__this->fields).FC;
                  if (pFVar12 == (FMColor_o *)0x0) goto LAB_1803cf445;
                  if (DAT_1826c4c97 == '\0') {
                    local_48 = 0;
                    local_40 = 0;
                    local_38 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23368 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2336c +
                                   DAT_1826bf490),&local_48);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4c97 = '\x01';
                  }
                  pIVar3 = LutPack_var;
                  iVar5 = (pFVar12->fields).LutMode + -1;
                  if (iVar5 < 0) {
                    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    uVar9 = System_Type__GetTypeFromHandle(pIVar3);
                    if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    lVar7 = System_Enum__GetNames(uVar9);
                    if (lVar7 == 0) goto LAB_1803cf445;
                    iVar5 = *(int *)(lVar7 + 0x18) + -2;
                  }
                  (pFVar12->fields).LutMode = iVar5;
                  (pFVar12->fields).LutContribution = 1.0;
                  FMColor__UpdateMaterialSettings(pFVar12,(MethodInfo *)0x0);
                }
                if (DAT_1826d4a60 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)"
                                                 );
                  if (pcVar11 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826d4a60 = pcVar11;
                }
                cVar4 = (*DAT_1826d4a60)(0x113);
                if (cVar4 == '\0') {
                  return;
                }
                pFVar12 = (__this->fields).FC;
                if (pFVar12 != (FMColor_o *)0x0) {
                  if (DAT_1826c4c99 == '\0') {
                    local_48 = 0;
                    local_40 = 0;
                    local_38 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23360 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23364 +
                                   DAT_1826bf490),&local_48);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4c99 = '\x01';
                  }
                  pIVar3 = LutPack_var;
                  iVar13 = (pFVar12->fields).LutMode + 1;
                  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  uVar9 = System_Type__GetTypeFromHandle(pIVar3);
                  if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  lVar7 = System_Enum__GetNames(uVar9);
                  if (lVar7 != 0) {
                    iVar5 = 0;
                    if (iVar13 < *(int *)(lVar7 + 0x18) + -1) {
                      iVar5 = iVar13;
                    }
                    (pFVar12->fields).LutMode = iVar5;
                    (pFVar12->fields).LutContribution = 1.0;
                    FMColor__UpdateMaterialSettings(pFVar12,(MethodInfo *)0x0);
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
    if (DAT_1826cdb48 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
      if (pcVar11 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdb48 = pcVar11;
    }
    lVar7 = (*DAT_1826cdb48)();
    if (lVar7 != 0) {
      pFVar12 = (FMColor_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar7,Method_UnityEngine_Component_GetComponent<FMColor>__);
      (__this->fields).FC = pFVar12;
      return;
    }
  }
LAB_1803cf445:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


