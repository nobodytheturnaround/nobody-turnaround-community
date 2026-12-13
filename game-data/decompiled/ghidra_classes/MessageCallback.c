// ==== FrameWork.MessageCallback$$Invoke @ 18032e2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_MessageCallback__Invoke
               (FrameWork_MessageCallback_o *__this,System_Object_array *pParam,MethodInfo *method)

{
  char cVar1;
  ushort uVar2;
  System_Delegate_array *pSVar3;
  System_Delegate_o *pSVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  longlong *plVar7;
  longlong lVar8;
  Il2CppClass *pIVar9;
  Il2CppClass *pIVar10;
  Il2CppRuntimeInterfaceOffsetPair *pIVar11;
  undefined8 *puVar12;
  VirtualInvokeData *pVVar13;
  undefined8 uVar14;
  ushort uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  System_Delegate_o **ppSVar18;
  FrameWork_MessageCallback_o *local_res8;
  undefined1 local_48 [32];
  
  local_res8 = __this;
  pSVar3 = (__this->fields).super.delegates;
  uVar17 = 0;
  if (pSVar3 == (System_Delegate_array *)0x0) {
    uVar16 = 1;
    ppSVar18 = (System_Delegate_o **)&local_res8;
  }
  else {
    uVar16 = pSVar3->max_length;
    ppSVar18 = pSVar3->m_Items;
    if (uVar16 == 0) {
      return;
    }
  }
  do {
    pSVar4 = ppSVar18[uVar17];
    pcVar5 = (code *)(pSVar4->fields).method_ptr;
    pIVar6 = (pSVar4->fields).m_target;
    plVar7 = (longlong *)(pSVar4->fields).method;
    uVar15 = *(ushort *)(plVar7 + 9);
    if ((uVar15 == 0xffff) && (*plVar7 == 0)) {
      if (plVar7[3] == 0) {
        uVar14 = FUN_18011cc30(local_48,plVar7);
        uVar14 = FUN_1800eabe0(uVar14);
                    /* WARNING: Subroutine does not return */
        FUN_18010e010(uVar14);
      }
      uVar14 = FUN_18011d260();
      uVar14 = FUN_1800eabe0(uVar14);
                    /* WARNING: Subroutine does not return */
      FUN_18010e010(uVar14);
    }
    if ((*(byte *)((longlong)plVar7 + 0x44) >> 4 & 1) == 0) {
      if (*(char *)((longlong)plVar7 + 0x4a) == '\x01') {
        if (pIVar6 == (Il2CppObject *)0x0) {
          if ((*(byte *)(plVar7[3] + 0x12e) & 2) != 0) {
            (*pcVar5)(pParam[-1].m_Items + 0xfffd,plVar7);
          }
          goto LAB_18032e617;
        }
        if (((uVar15 == 0xffff) || (pIVar9 = pIVar6->klass, ((pIVar9->_2).flags >> 8 & 1) != 0)) ||
           ((local_res8->fields).super.super.invoke_impl == 0)) goto LAB_18032e37d;
        uVar15 = 0;
        if (((*(byte *)((longlong)plVar7 + 0x4b) & 2) == 0) ||
           ((*(byte *)((longlong)plVar7 + 0x4b) & 1) != 0)) {
          pIVar10 = (Il2CppClass *)plVar7[3];
          if ((((pIVar10->_2).flags & 0x20) == 0) &&
             ((cVar1 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2), cVar1 != '\x13' &&
              (cVar1 != '\x1e')))) {
            (*pIVar9->vtable[*(ushort *)(plVar7 + 9)].methodPtr)
                      (pIVar6,pParam,pIVar9->vtable[*(ushort *)(plVar7 + 9)].method);
          }
          else {
            uVar2 = (pIVar9->_2).interface_offsets_count;
            if (uVar2 != 0) {
              pIVar11 = (pIVar9->_1).interfaceOffsets;
              do {
                if (pIVar11[uVar15].interfaceType == pIVar10) {
                  (*pIVar9->vtable[pIVar11[uVar15].offset + (uint)*(ushort *)(plVar7 + 9)].methodPtr
                  )(pIVar6,pParam,
                    pIVar9->vtable[pIVar11[uVar15].offset + (uint)*(ushort *)(plVar7 + 9)].method);
                  goto LAB_18032e61f;
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar2);
            }
            puVar12 = (undefined8 *)FUN_180114510(pIVar6,pIVar10,*(ushort *)(plVar7 + 9));
            (*(code *)*puVar12)(pIVar6,pParam,puVar12[1]);
          }
        }
        else {
          pIVar10 = (Il2CppClass *)plVar7[3];
          if (((((pIVar10->_2).flags & 0x20) == 0) &&
              (cVar1 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2), cVar1 != '\x13')) &&
             (cVar1 != '\x1e')) {
            puVar12 = (undefined8 *)
                      FUN_18015bc30(pIVar9->vtable[*(ushort *)(plVar7 + 9)].method,plVar7);
            (*(code *)*puVar12)(pIVar6,pParam,puVar12);
          }
          else {
            uVar2 = (pIVar9->_2).interface_offsets_count;
            if (uVar2 != 0) {
              pIVar11 = (pIVar9->_1).interfaceOffsets;
              do {
                if (pIVar11[uVar15].interfaceType == pIVar10) {
                  pVVar13 = pIVar9->vtable +
                            (pIVar11[uVar15].offset + (uint)*(ushort *)(plVar7 + 9));
                  goto LAB_18032e523;
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar2);
            }
            pVVar13 = (VirtualInvokeData *)FUN_180114510(pIVar6,pIVar10,*(ushort *)(plVar7 + 9));
LAB_18032e523:
            puVar12 = (undefined8 *)FUN_18015bc30(pVVar13->method,plVar7);
            (*(code *)*puVar12)(pIVar6,pParam,puVar12);
          }
        }
      }
      else if ((uVar15 == 0xffff) || ((local_res8->fields).super.super.invoke_impl == 0)) {
LAB_18032e617:
        (*pcVar5)(pParam,plVar7);
      }
      else if (((*(byte *)((longlong)plVar7 + 0x4b) & 2) == 0) ||
              ((*(byte *)((longlong)plVar7 + 0x4b) & 1) != 0)) {
        lVar8 = plVar7[3];
        if ((((*(byte *)(lVar8 + 0x110) & 0x20) == 0) && (*(char *)(lVar8 + 0x2a) != '\x13')) &&
           (*(char *)(lVar8 + 0x2a) != '\x1e')) {
          pVVar13 = ((pParam->obj).klass)->vtable + *(ushort *)(plVar7 + 9);
          (*pVVar13->methodPtr)(pParam,pVVar13->method);
        }
        else {
          FUN_1800022d0((short)plVar7[9],lVar8,pParam);
        }
      }
      else if ((((*(byte *)(plVar7[3] + 0x110) & 0x20) == 0) &&
               (cVar1 = *(char *)(plVar7[3] + 0x2a), cVar1 != '\x13')) && (cVar1 != '\x1e')) {
        puVar12 = (undefined8 *)FUN_18015bc30(((pParam->obj).klass)->vtable[uVar15].method,plVar7);
        (*(code *)*puVar12)(pParam,puVar12);
      }
      else {
        FUN_180003e60(plVar7,pParam);
      }
    }
    else {
      if (*(char *)((longlong)plVar7 + 0x4a) == '\x01') goto LAB_18032e617;
LAB_18032e37d:
      (*pcVar5)(pIVar6,pParam,plVar7);
    }
LAB_18032e61f:
    uVar17 = uVar17 + 1;
    if (uVar16 <= uVar17) {
      return;
    }
  } while( true );
}


// ==== FrameWork.MessageCallback$$BeginInvoke @ 18032e680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
FrameWork_MessageCallback__BeginInvoke
          (FrameWork_MessageCallback_o *__this,System_Object_array *pParam,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  System_Object_array *local_18;
  undefined8 local_10;
  
  local_10 = 0;
  local_18 = pParam;
  pSVar1 = (System_IAsyncResult_o *)FUN_18015b9d0(__this,&local_18);
  return pSVar1;
}


