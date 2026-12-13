// ==== RZMTBCreateBox$$Start @ 180a13ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBCreateBox__Start(RZMTBCreateBox_o *__this,MethodInfo *method)

{
  RZMTBCreateBox__OnInit(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZMTBCreateBox$$OnInit @ 180a13f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBCreateBox__OnInit(RZMTBCreateBox_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  UnityEngine_GameObject_array *pUVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_58;
  float local_54;
  float local_50;
  undefined8 local_48;
  longlong local_40;
  longlong local_38;
  
  if (DAT_1826c54d8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be84 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d8 = '\x01';
  }
  pUVar1 = (__this->fields).InitBoxVo;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    iVar10 = (__this->fields).InitVolume.fields.x;
    local_48 = (longlong)iVar10;
    (__this->fields).inputX = iVar10;
    iVar10 = (__this->fields).InitVolume.fields.y;
    local_40 = (longlong)iVar10;
    (__this->fields).inputY = iVar10;
    iVar10 = (__this->fields).InitVolume.fields.z;
    local_38 = (longlong)iVar10;
    (__this->fields).inputZ = iVar10;
    pUVar3 = (UnityEngine_GameObject_array *)
             FUN_18010dde0(UnityEngine_GameObject_____TypeInfo,&local_48,0);
    (__this->fields).Gos = pUVar3;
    iVar10 = 0;
    if (0 < (__this->fields).inputX) {
      do {
        iVar12 = 0;
        if (0 < (__this->fields).inputY) {
          do {
            iVar11 = 0;
            if (0 < (__this->fields).inputZ) {
              do {
                pUVar1 = (__this->fields).InitBoxVo;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                lVar4 = UnityEngine_Object__Instantiate<object>
                                  (pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
                plVar5 = (longlong *)FUN_18010dcc0(string___TypeInfo,7);
                if (plVar5 == (longlong *)0x0) {
LAB_180a143da:
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((STR_Cube__26ddd30 != 0) &&
                   (lVar6 = FUN_18011e180(STR_Cube__26ddd30,*(undefined8 *)(*plVar5 + 0x40)),
                   lVar6 == 0)) {
                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if ((int)plVar5[3] == 0) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                plVar5[4] = STR_Cube__26ddd30;
                uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                lVar6 = System_Number__FormatInt32(iVar10,0,uVar7,0);
                if ((lVar6 != 0) &&
                   (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if (*(uint *)(plVar5 + 3) < 2) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                plVar5[5] = lVar6;
                if ((STR____26de538 != 0) &&
                   (lVar6 = FUN_18011e180(STR____26de538,*(undefined8 *)(*plVar5 + 0x40)),
                   lVar6 == 0)) {
                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if (*(uint *)(plVar5 + 3) < 3) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                plVar5[6] = STR____26de538;
                uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                lVar6 = System_Number__FormatInt32(iVar12,0,uVar7,0);
                if ((lVar6 != 0) &&
                   (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if (*(uint *)(plVar5 + 3) < 4) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                plVar5[7] = lVar6;
                if ((STR____26de538 != 0) &&
                   (lVar6 = FUN_18011e180(STR____26de538,*(undefined8 *)(*plVar5 + 0x40)),
                   lVar6 == 0)) {
                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if (*(uint *)(plVar5 + 3) < 5) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                plVar5[8] = STR____26de538;
                uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                lVar6 = System_Number__FormatInt32(iVar11,0,uVar7,0);
                if ((lVar6 != 0) &&
                   (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if (*(uint *)(plVar5 + 3) < 6) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                plVar5[9] = lVar6;
                if ((STR___270a6b0 != 0) &&
                   (lVar6 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0
                   )) {
                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if (*(uint *)(plVar5 + 3) < 7) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                plVar5[10] = STR___270a6b0;
                uVar7 = System_String__Concat(plVar5,0);
                if (lVar4 == 0) goto LAB_180a143da;
                UnityEngine_Object__set_name(lVar4,uVar7,0);
                lVar6 = UnityEngine_GameObject__get_transform(lVar4,0);
                uVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
                if (lVar6 == 0) goto LAB_180a143da;
                UnityEngine_Transform__SetParent(lVar6,uVar7,0);
                lVar6 = UnityEngine_GameObject__get_transform(lVar4,0);
                fVar13 = (__this->fields).BoxSize;
                fVar15 = (__this->fields).InitCoordinate.fields.x - (float)iVar10 * fVar13;
                fVar14 = (float)iVar12 * fVar13 + (__this->fields).InitCoordinate.fields.y;
                fVar13 = (float)iVar11 * fVar13 + (__this->fields).InitCoordinate.fields.z;
                if (lVar6 == 0) goto LAB_180a143da;
                local_58 = fVar15;
                local_54 = fVar14;
                local_50 = fVar13;
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ca9c0 = pcVar9;
                }
                (*DAT_1826ca9c0)(lVar6,&local_58);
                lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar4,Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__);
                cVar2 = UnityEngine_Object__op_Equality(lVar6,0,0);
                if (cVar2 != '\0') {
                  lVar6 = UnityEngine_GameObject__AddComponent<object>
                                    (lVar4,Method_UnityEngine_GameObject_AddComponent<RZMTBBoxVo>__)
                  ;
                }
                if (lVar6 == 0) goto LAB_180a143da;
                local_48 = CONCAT44(iVar12,iVar10);
                *(longlong *)(lVar6 + 0x18) = local_48;
                *(int *)(lVar6 + 0x20) = iVar11;
                *(undefined1 *)(lVar6 + 0x24) = 1;
                *(undefined8 *)(lVar6 + 0x28) = 0;
                pUVar3 = (__this->fields).Gos;
                if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto LAB_180a143da;
                FUN_180020530(pUVar3,(longlong)iVar10,(longlong)iVar12,(longlong)iVar11,lVar4);
                UnityEngine_GameObject__SetActive(lVar4,1,0);
                iVar11 = iVar11 + 1;
              } while (iVar11 < (__this->fields).inputZ);
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (__this->fields).inputY);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (__this->fields).inputX);
    }
  }
  return;
}


