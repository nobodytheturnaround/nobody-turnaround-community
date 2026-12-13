// ==== KITLineRenderer$$LineTo @ 180966150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITLineRenderer__LineTo
               (KITLineRenderer_o *__this,UnityEngine_Vector3_o *startPos,
               UnityEngine_Vector3_o *endPos,MethodInfo *method)

{
  UnityEngine_LineRenderer_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5015 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5015 = '\x01';
  }
  pUVar1 = (UnityEngine_LineRenderer_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<LineRenderer>__);
  (__this->fields).line = pUVar1;
  if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
    if (DAT_1826cee48 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cee48 = pcVar2;
    }
    (*DAT_1826cee48)(pUVar1,1);
    lVar3 = FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,2);
    if (lVar3 != 0) {
      if (*(uint *)(lVar3 + 0x18) == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)&startPos->fields;
      *(float *)(lVar3 + 0x28) = (startPos->fields).z;
      if (*(uint *)(lVar3 + 0x18) < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      *(undefined8 *)(lVar3 + 0x2c) = *(undefined8 *)&endPos->fields;
      *(float *)(lVar3 + 0x34) = (endPos->fields).z;
      pUVar1 = (__this->fields).line;
      if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
        if (DAT_1826cca18 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.LineRenderer::set_positionCount(System.Int32)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.LineRenderer::set_positionCount(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cca18 = pcVar2;
        }
        (*DAT_1826cca18)(pUVar1,2);
        pUVar1 = (__this->fields).line;
        if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
          if (DAT_1826cc1a0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.LineRenderer::SetPositions(UnityEngine.Vector3[])"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.LineRenderer::SetPositions(UnityEngine.Vector3[])")
              ;
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cc1a0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x0001809662e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cc1a0)(pUVar1,lVar3);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITLineRenderer$$LineTo @ 180966360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITLineRenderer__LineTo
               (KITLineRenderer_o *__this,UnityEngine_Vector3_o *startPos,MethodInfo *method)

{
  UnityEngine_LineRenderer_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fb5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fb5 = '\x01';
  }
  pUVar1 = (UnityEngine_LineRenderer_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<LineRenderer>__);
  (__this->fields).line = pUVar1;
  if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
    if (DAT_1826cee48 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cee48 = pcVar2;
    }
    (*DAT_1826cee48)(pUVar1,1);
    pUVar1 = (__this->fields).line;
    if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
      if (DAT_1826cca18 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.LineRenderer::set_positionCount(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.LineRenderer::set_positionCount(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cca18 = pcVar2;
      }
      (*DAT_1826cca18)(pUVar1,1);
      pUVar1 = (__this->fields).line;
      if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
        local_28._0_4_ = (startPos->fields).x;
        local_28._4_4_ = (startPos->fields).y;
        local_20 = CONCAT44(local_20._4_4_,(startPos->fields).z);
        if (DAT_1826ccaf8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.LineRenderer::SetPosition_Injected(System.Int32,UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.LineRenderer::SetPosition_Injected(System.Int32,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ccaf8 = pcVar2;
        }
        (*DAT_1826ccaf8)(pUVar1,0,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITLineRenderer$$AddPosition @ 180966510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITLineRenderer__AddPosition
               (KITLineRenderer_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  UnityEngine_LineRenderer_o *pUVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4feb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4feb = '\x01';
  }
  pUVar1 = (__this->fields).line;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__op_Equality(pUVar1,0,0);
  pUVar1 = (__this->fields).line;
  if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
    if (DAT_1826cc980 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.LineRenderer::get_positionCount()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.LineRenderer::get_positionCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cc980 = pcVar3;
    }
    iVar2 = (*DAT_1826cc980)(pUVar1);
    pUVar1 = (__this->fields).line;
    if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
      if (DAT_1826cca18 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.LineRenderer::set_positionCount(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.LineRenderer::set_positionCount(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cca18 = pcVar3;
      }
      (*DAT_1826cca18)(pUVar1,iVar2 + 1);
      pUVar1 = (__this->fields).line;
      if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
        local_28._0_4_ = (pos->fields).x;
        local_28._4_4_ = (pos->fields).y;
        local_20 = CONCAT44(local_20._4_4_,(pos->fields).z);
        if (DAT_1826ccaf8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.LineRenderer::SetPosition_Injected(System.Int32,UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.LineRenderer::SetPosition_Injected(System.Int32,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccaf8 = pcVar3;
        }
        (*DAT_1826ccaf8)(pUVar1,iVar2,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


