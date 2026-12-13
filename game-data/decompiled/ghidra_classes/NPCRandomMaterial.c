// ==== NPCRandomMaterial$$OnEnable @ 180502410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCRandomMaterial__OnEnable(NPCRandomMaterial_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Material_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  UnityEngine_Material_o *pUVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar12 = 0;
  if (DAT_1826c36a9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34234 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36a9 = '\x01';
  }
  pUVar2 = (__this->fields).matarrays;
  if (pUVar2 == (UnityEngine_Material_array *)0x0) {
LAB_18050268b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pUVar2->max_length != 0) {
    pUVar3 = (__this->fields).meshRender;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Inequality(pUVar3,0,0);
    if (cVar4 != '\0') {
      pUVar3 = (__this->fields).meshRender;
      if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
         (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar3,
                             Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__),
         lVar6 != 0)) {
        if (DAT_1826ce748 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ce748 = pcVar7;
        }
        lVar8 = (*DAT_1826ce748)(lVar6);
        if (lVar8 != 0) {
          iVar1 = *(int *)(lVar8 + 0x18);
          plVar9 = (longlong *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,iVar1);
          if (0 < iVar1) {
            do {
              if (uVar12 == 0) {
                pUVar2 = (__this->fields).matarrays;
                if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18050268b;
                uVar5 = UnityEngine_Random__RandomRangeInt(0,(int)pUVar2->max_length,0);
                if ((uint)pUVar2->max_length <= uVar5) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pUVar13 = pUVar2->m_Items[(int)uVar5];
                if (plVar9 == (longlong *)0x0) goto LAB_18050268b;
                if ((pUVar13 != (UnityEngine_Material_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pUVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)plVar9[3] == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                lVar8 = 0x20;
              }
              else {
                lVar10 = UnityEngine_Renderer__get_materials(lVar6,0);
                if (lVar10 == 0) goto LAB_18050268b;
                if (*(uint *)(lVar10 + 0x18) <= uVar12) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                lVar8 = (longlong)(int)uVar12 * 8 + 0x20;
                pUVar13 = *(UnityEngine_Material_o **)(lVar8 + lVar10);
                if (plVar9 == (longlong *)0x0) goto LAB_18050268b;
                if ((pUVar13 != (UnityEngine_Material_o *)0x0) &&
                   (lVar10 = FUN_18011e180(), lVar10 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar9 + 3) <= uVar12) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
              }
              *(UnityEngine_Material_o **)(lVar8 + (longlong)plVar9) = pUVar13;
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < iVar1);
          }
          if (DAT_1826cef30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cef30 = pcVar7;
          }
          (*DAT_1826cef30)(lVar6,plVar9);
          return;
        }
      }
      goto LAB_18050268b;
    }
  }
  return;
}


