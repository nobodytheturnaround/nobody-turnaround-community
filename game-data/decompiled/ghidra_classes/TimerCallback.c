// ==== FrameWork.TimerCallback$$.ctor @ 18032c150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TimerCallback___ctor(void)

{
  longlong in_RCX;
  undefined8 in_RDX;
  undefined8 *in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *in_R8;
  *(undefined8 **)(in_RCX + 0x28) = in_R8;
  *(undefined8 *)(in_RCX + 0x20) = in_RDX;
  return;
}


// ==== FrameWork.TimerCallback$$EndInvoke @ 18032c440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TimerCallback__EndInvoke
               (FrameWork_TimerCallback_o *__this,System_IAsyncResult_o *result,MethodInfo *method)

{
  longlong local_res20;
  undefined1 local_18 [24];
  
  FUN_180156b40(result,local_18,&local_res20);
  if (local_res20 != 0) {
                    /* WARNING: Subroutine does not return */
    il2cpp_raise_exception();
  }
  return;
}


// ==== FrameWork.TimerCallback$$Invoke @ 18032e0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TimerCallback__Invoke(FrameWork_TimerCallback_o *__this,MethodInfo *method)

{
  char cVar1;
  ushort uVar2;
  System_Delegate_array *pSVar3;
  System_Delegate_o *pSVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  System_Delegate_o **ppSVar12;
  code *pcVar13;
  FrameWork_TimerCallback_o *local_res8;
  undefined1 local_48 [32];
  
  local_res8 = __this;
  pSVar3 = (__this->fields).super.delegates;
  uVar11 = 0;
  if (pSVar3 == (System_Delegate_array *)0x0) {
    uVar10 = 1;
    ppSVar12 = (System_Delegate_o **)&local_res8;
  }
  else {
    uVar10 = pSVar3->max_length;
    ppSVar12 = pSVar3->m_Items;
    if (uVar10 == 0) {
      return;
    }
  }
  do {
    pSVar4 = ppSVar12[uVar11];
    pcVar13 = (code *)(pSVar4->fields).method_ptr;
    pIVar5 = (pSVar4->fields).m_target;
    plVar8 = (longlong *)(pSVar4->fields).method;
    uVar2 = *(ushort *)(plVar8 + 9);
    if ((uVar2 == 0xffff) && (*plVar8 == 0)) {
      if (plVar8[3] == 0) {
        uVar9 = FUN_18011cc30(local_48,plVar8);
        uVar9 = FUN_1800eabe0(uVar9);
                    /* WARNING: Subroutine does not return */
        FUN_18010e010(uVar9);
      }
      uVar9 = FUN_18011d260();
      uVar9 = FUN_1800eabe0(uVar9);
                    /* WARNING: Subroutine does not return */
      FUN_18010e010(uVar9);
    }
    if ((*(byte *)((longlong)plVar8 + 0x44) >> 4 & 1) == 0) {
      if ((((pIVar5 == (Il2CppObject *)0x0) || (uVar2 == 0xffff)) ||
          (pIVar6 = pIVar5->klass, ((pIVar6->_2).flags >> 8 & 1) != 0)) ||
         ((__this->fields).super.super.invoke_impl == 0)) goto LAB_18032e1f4;
      if (((*(byte *)((longlong)plVar8 + 0x4b) & 2) == 0) ||
         ((*(byte *)((longlong)plVar8 + 0x4b) & 1) != 0)) {
        lVar7 = plVar8[3];
        if (((*(byte *)(lVar7 + 0x110) & 0x20) == 0) &&
           ((*(char *)(lVar7 + 0x2a) != '\x13' && (*(char *)(lVar7 + 0x2a) != '\x1e')))) {
          (*pIVar6->vtable[*(ushort *)(plVar8 + 9)].methodPtr)
                    (pIVar5,pIVar6->vtable[*(ushort *)(plVar8 + 9)].method);
        }
        else {
          FUN_1800022d0((short)plVar8[9],lVar7,pIVar5);
        }
      }
      else {
        if ((((*(byte *)(plVar8[3] + 0x110) & 0x20) == 0) &&
            (cVar1 = *(char *)(plVar8[3] + 0x2a), cVar1 != '\x13')) && (cVar1 != '\x1e')) {
          plVar8 = (longlong *)FUN_18015bc30(pIVar6->vtable[uVar2].method,plVar8);
          pcVar13 = (code *)*plVar8;
          goto LAB_18032e1f4;
        }
        FUN_180003e60(plVar8,pIVar5);
      }
    }
    else {
      if (*(char *)((longlong)plVar8 + 0x4a) == '\0') {
        (*pcVar13)(plVar8);
        goto LAB_18032e1fd;
      }
LAB_18032e1f4:
      (*pcVar13)(pIVar5,plVar8);
    }
LAB_18032e1fd:
    uVar11 = uVar11 + 1;
    if (uVar10 <= uVar11) {
      return;
    }
  } while( true );
}


// ==== FrameWork.TimerCallback$$BeginInvoke @ 18032e2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
FrameWork_TimerCallback__BeginInvoke
          (FrameWork_TimerCallback_o *__this,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 local_18 [3];
  
  local_18[0] = 0;
  pSVar1 = (System_IAsyncResult_o *)FUN_18015b9d0(__this,local_18,callback,object);
  return pSVar1;
}


