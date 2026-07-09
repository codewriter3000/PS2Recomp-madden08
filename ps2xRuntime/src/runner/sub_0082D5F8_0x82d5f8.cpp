#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0082D5F8
// Address: 0x82d5f8 - 0x82e468
void sub_0082D5F8_0x82d5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082D5F8_0x82d5f8");
#endif

    switch (ctx->pc) {
        case 0x82d668u: goto label_82d668;
        case 0x82d6f4u: goto label_82d6f4;
        case 0x82d79cu: goto label_82d79c;
        case 0x82d810u: goto label_82d810;
        case 0x82d818u: goto label_82d818;
        case 0x82d8ccu: goto label_82d8cc;
        case 0x82d968u: goto label_82d968;
        case 0x82d988u: goto label_82d988;
        case 0x82da3cu: goto label_82da3c;
        case 0x82dae8u: goto label_82dae8;
        case 0x82daf0u: goto label_82daf0;
        case 0x82dbdcu: goto label_82dbdc;
        case 0x82dc98u: goto label_82dc98;
        case 0x82dcd0u: goto label_82dcd0;
        case 0x82dd94u: goto label_82dd94;
        case 0x82de30u: goto label_82de30;
        case 0x82de38u: goto label_82de38;
        case 0x82df04u: goto label_82df04;
        case 0x82dfc8u: goto label_82dfc8;
        case 0x82dfe8u: goto label_82dfe8;
        case 0x82e0b4u: goto label_82e0b4;
        case 0x82e188u: goto label_82e188;
        case 0x82e190u: goto label_82e190;
        case 0x82e294u: goto label_82e294;
        case 0x82e378u: goto label_82e378;
        case 0x82e3b0u: goto label_82e3b0;
        default: break;
    }

    ctx->pc = 0x82d5f8u;

    // 0x82d5f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x82d5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x82d5fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82d5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82d600: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x82d600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x82d604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82d604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d608: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82d608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82d60c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82d60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82d610: 0x8e02087c  lw          $v0, 0x87C($s0)
    ctx->pc = 0x82d610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2172)));
    // 0x82d614: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x82D614u;
    {
        const bool branch_taken_0x82d614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D614u;
        // 0x82d618: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d614) {
            ctx->pc = 0x82D760u;
            goto label_82d760;
        }
    }
    ctx->pc = 0x82D61Cu;
    // 0x82d61c: 0x8e180820  lw          $t8, 0x820($s0)
    ctx->pc = 0x82d61cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82d620: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x82d620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82d624: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x82d624u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
    // 0x82d628: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x82d628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x82d62c: 0x3041818  mult        $v1, $t8, $a0
    ctx->pc = 0x82d62cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82d630: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x82d630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x82d634: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x82d634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x82d638: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x82d638u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d63c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x82d63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x82d640: 0x26430c80  addiu       $v1, $s2, 0xC80
    ctx->pc = 0x82d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3200));
    // 0x82d644: 0x8c8c06cc  lw          $t4, 0x6CC($a0)
    ctx->pc = 0x82d644u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1740)));
    // 0x82d648: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x82d648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x82d64c: 0x19800026  blez        $t4, . + 4 + (0x26 << 2)
    ctx->pc = 0x82D64Cu;
    {
        const bool branch_taken_0x82d64c = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x82D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D64Cu;
        // 0x82d650: 0x655825  or          $t3, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d64c) {
            ctx->pc = 0x82D6E8u;
            goto label_82d6e8;
        }
    }
    ctx->pc = 0x82D654u;
    // 0x82d654: 0x260f05a8  addiu       $t7, $s0, 0x5A8
    ctx->pc = 0x82d654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1448));
    // 0x82d658: 0x260e05b8  addiu       $t6, $s0, 0x5B8
    ctx->pc = 0x82d658u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1464));
    // 0x82d65c: 0x258dffff  addiu       $t5, $t4, -0x1
    ctx->pc = 0x82d65cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x82d660: 0x261105a0  addiu       $s1, $s0, 0x5A0
    ctx->pc = 0x82d660u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x82d664: 0x0  nop
    ctx->pc = 0x82d664u;
    // NOP
label_82d668:
    // 0x82d668: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x82d668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82d66c: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x82d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x82d670: 0x3042018  mult        $a0, $t8, $a0
    ctx->pc = 0x82d670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82d674: 0x14d1826  xor         $v1, $t2, $t5
    ctx->pc = 0x82d674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 13));
    // 0x82d678: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x82d678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82d67c: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x82d67cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x82d680: 0x3280a  movz        $a1, $zero, $v1
    ctx->pc = 0x82d680u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x82d684: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x82d684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x82d688: 0x3c093000  lui         $t1, 0x3000
    ctx->pc = 0x82d688u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)12288 << 16));
    // 0x82d68c: 0x52f38  dsll        $a1, $a1, 28
    ctx->pc = 0x82d68cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 28);
    // 0x82d690: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x82d690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x82d694: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x82d694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x82d698: 0x1c22021  addu        $a0, $t6, $v0
    ctx->pc = 0x82d698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x82d69c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x82d69cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x82d6a0: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x82d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x82d6a4: 0x14c402a  slt         $t0, $t2, $t4
    ctx->pc = 0x82d6a4u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x82d6a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x82d6ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x82d6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82d6b0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x82d6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x82d6b4: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x82d6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x82d6b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x82d6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x82d6bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x82d6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x82d6c0: 0x691825  or          $v1, $v1, $t1
    ctx->pc = 0x82d6c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 9));
    // 0x82d6c4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x82d6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x82d6c8: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x82d6c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x82d6cc: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x82d6ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x82d6d0: 0xfd630000  sd          $v1, 0x0($t3)
    ctx->pc = 0x82d6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 3));
    // 0x82d6d4: 0xfd620010  sd          $v0, 0x10($t3)
    ctx->pc = 0x82d6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 16), GPR_U64(ctx, 2));
    // 0x82d6d8: 0x1500ffe3  bnez        $t0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x82D6D8u;
    {
        const bool branch_taken_0x82d6d8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D6D8u;
        // 0x82d6dc: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d6d8) {
            ctx->pc = 0x82D668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d668;
        }
    }
    ctx->pc = 0x82D6E0u;
    // 0x82d6e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82D6E0u;
    {
        const bool branch_taken_0x82d6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x82d6e0) {
            ctx->pc = 0x82D6ECu;
            goto label_82d6ec;
        }
    }
    ctx->pc = 0x82D6E8u;
label_82d6e8:
    // 0x82d6e8: 0x261105a0  addiu       $s1, $s0, 0x5A0
    ctx->pc = 0x82d6e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
label_82d6ec:
    // 0x82d6ec: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82D6ECu;
    SET_GPR_U32(ctx, 31, 0x82D6F4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82D6ECu, 0x82D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D6F4u;
label_82d6f4:
    // 0x82d6f4: 0xf  sync
    ctx->pc = 0x82d6f4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x82d6f8: 0x8e060820  lw          $a2, 0x820($s0)
    ctx->pc = 0x82d6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82d6fc: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x82d6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82d700: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x82d700u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x82d704: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x82d704u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x82d708: 0xc32018  mult        $a0, $a2, $v1
    ctx->pc = 0x82d708u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82d70c: 0x34e7d480  ori         $a3, $a3, 0xD480
    ctx->pc = 0x82d70cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)54400);
    // 0x82d710: 0x264a0c80  addiu       $t2, $s2, 0xC80
    ctx->pc = 0x82d710u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 3200));
    // 0x82d714: 0x3508d430  ori         $t0, $t0, 0xD430
    ctx->pc = 0x82d714u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)54320);
    // 0x82d718: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82d718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82d71c: 0x24090105  addiu       $t1, $zero, 0x105
    ctx->pc = 0x82d71cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x82d720: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x82d720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
    // 0x82d724: 0x913021  addu        $a2, $a0, $s1
    ctx->pc = 0x82d724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x82d728: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x82d728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82d72c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82d72cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82d730: 0x3484d400  ori         $a0, $a0, 0xD400
    ctx->pc = 0x82d730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54272);
    // 0x82d734: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x82d734u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x82d738: 0xad0a0000  sw          $t2, 0x0($t0)
    ctx->pc = 0x82d738u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 10));
    // 0x82d73c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x82d73cu;
    runtime->Store32(rdram, ctx, 0x1000D420u, GPR_U32(ctx, 0));
    // 0x82d740: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x82d740u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 9)); // MMIO: 0x10000000
    // 0x82d744: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82D744u;
    {
        const bool branch_taken_0x82d744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D744u;
        // 0x82d748: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d744) {
            ctx->pc = 0x82D760u;
            goto label_82d760;
        }
    }
    ctx->pc = 0x82D74Cu;
    // 0x82d74c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82d74cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82d750: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82d750u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82d754: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82d754u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82d758: 0x82092f6  j           func_824BD8
    ctx->pc = 0x82D758u;
    ctx->pc = 0x82D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82D758u;
    // 0x82d75c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x82D760u;
label_82d760:
    // 0x82d760: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82d760u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82d764: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82d764u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82d768: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82d768u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82d76c: 0x3e00008  jr          $ra
    ctx->pc = 0x82D76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D76Cu;
        // 0x82d770: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D774u;
    // 0x82d774: 0x0  nop
    ctx->pc = 0x82d774u;
    // NOP
    // 0x82d778: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82d778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82d77c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82d77cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82d780: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82d780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82d784: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x82d784u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82d788: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x82d788u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82d78c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82d78cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82d790: 0x5180000  mtsab       $t0, 0x0
    ctx->pc = 0x82d790u;
    ctx->sa = ((GPR_U32(ctx, 8) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82d794: 0xc5840  sll         $t3, $t4, 1
    ctx->pc = 0x82d794u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x82d798: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x82d798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_82d79c:
    // 0x82d79c: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x82d79cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82d7a0: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x82d7a0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82d7a4: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82d7a4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82d7a8: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x82d7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x82d7ac: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x82d7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x82d7b0: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x82d7b0u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82d7b4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82d7b4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82d7b8: 0x700a4ea8  pextub      $t1, $zero, $t2
    ctx->pc = 0x82d7b8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82d7bc: 0x7dc80000  sq          $t0, 0x0($t6)
    ctx->pc = 0x82d7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 8));
    // 0x82d7c0: 0x7dc90010  sq          $t1, 0x10($t6)
    ctx->pc = 0x82d7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 9));
    // 0x82d7c4: 0x1ce0fff5  bgtz        $a3, . + 4 + (-0xB << 2)
    ctx->pc = 0x82D7C4u;
    {
        const bool branch_taken_0x82d7c4 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D7C4u;
        // 0x82d7c8: 0x1cb7021  addu        $t6, $t6, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d7c4) {
            ctx->pc = 0x82D79Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d79c;
        }
    }
    ctx->pc = 0x82D7CCu;
    // 0x82d7cc: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82d7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82d7d0: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x82d7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x82d7d4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82d7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82d7d8: 0x1e75024  and         $t2, $t7, $a3
    ctx->pc = 0x82d7d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) & GPR_U64(ctx, 7));
    // 0x82d7dc: 0x1540ffef  bnez        $t2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x82D7DCu;
    {
        const bool branch_taken_0x82d7dc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D7DCu;
        // 0x82d7e0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d7dc) {
            ctx->pc = 0x82D79Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d79c;
        }
    }
    ctx->pc = 0x82D7E4u;
    // 0x82d7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x82D7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D7ECu;
    // 0x82d7ec: 0x0  nop
    ctx->pc = 0x82d7ecu;
    // NOP
    // 0x82d7f0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x82d7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82d7f4: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x82d7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82d7f8: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x82d7f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82d7fc: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x82d7fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82d800: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x82d800u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82d804: 0xd5840  sll         $t3, $t5, 1
    ctx->pc = 0x82d804u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x82d808: 0x5980000  mtsab       $t4, 0x0
    ctx->pc = 0x82d808u;
    ctx->sa = ((GPR_U32(ctx, 12) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82d80c: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x82d80cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_82d810:
    // 0x82d810: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x82d810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82d814: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x82d814u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_82d818:
    // 0x82d818: 0xdcc80000  ld          $t0, 0x0($a2)
    ctx->pc = 0x82d818u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82d81c: 0xdce90000  ld          $t1, 0x0($a3)
    ctx->pc = 0x82d81cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x82d820: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82d820u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82d824: 0x71084ee8  qfsrv       $t1, $t0, $t0
    ctx->pc = 0x82d824u;
    SET_GPR_VEC(ctx, 9, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82d828: 0x70094688  pextlb      $t0, $zero, $t1
    ctx->pc = 0x82d828u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 9)));
    // 0x82d82c: 0x7ca80000  sq          $t0, 0x0($a1)
    ctx->pc = 0x82d82cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 8));
    // 0x82d830: 0x21efffff  addi        $t7, $t7, -0x1
    ctx->pc = 0x82d830u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 15), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 15, (int32_t)tmp); }
    // 0x82d834: 0xcd3021  addu        $a2, $a2, $t5
    ctx->pc = 0x82d834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x82d838: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x82d838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x82d83c: 0x1de0fff6  bgtz        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x82D83Cu;
    {
        const bool branch_taken_0x82d83c = (GPR_S32(ctx, 15) > 0);
        ctx->pc = 0x82D840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D83Cu;
        // 0x82d840: 0xed3821  addu        $a3, $a3, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d83c) {
            ctx->pc = 0x82D818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d818;
        }
    }
    ctx->pc = 0x82D844u;
    // 0x82d844: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x82d844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x82d848: 0x24e70140  addiu       $a3, $a3, 0x140
    ctx->pc = 0x82d848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 320));
    // 0x82d84c: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x82d84cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82d850: 0x32f5024  and         $t2, $t9, $t7
    ctx->pc = 0x82d850u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 25) & GPR_U64(ctx, 15));
    // 0x82d854: 0x1540fff0  bnez        $t2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x82D854u;
    {
        const bool branch_taken_0x82d854 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D854u;
        // 0x82d858: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d854) {
            ctx->pc = 0x82D818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d818;
        }
    }
    ctx->pc = 0x82D85Cu;
    // 0x82d85c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x82d85cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82d860: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x82d860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82d864: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x82d864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82d868: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82d868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82d86c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x82d86cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x82d870: 0x24e70040  addiu       $a3, $a3, 0x40
    ctx->pc = 0x82d870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x82d874: 0x1700ffe6  bnez        $t8, . + 4 + (-0x1A << 2)
    ctx->pc = 0x82D874u;
    {
        const bool branch_taken_0x82d874 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D874u;
        // 0x82d878: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d874) {
            ctx->pc = 0x82D810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d810;
        }
    }
    ctx->pc = 0x82D87Cu;
    // 0x82d87c: 0x3e00008  jr          $ra
    ctx->pc = 0x82D87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D884u;
    // 0x82d884: 0x0  nop
    ctx->pc = 0x82d884u;
    // NOP
    // 0x82d888: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82d888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82d88c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82d88cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82d890: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82d890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82d894: 0x8c980010  lw          $t8, 0x10($a0)
    ctx->pc = 0x82d894u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82d898: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82d898u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82d89c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82d89cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82d8a0: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82d8a0u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82d8a4: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82d8a4u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82d8a8: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x82d8a8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82d8ac: 0x186040  sll         $t4, $t8, 1
    ctx->pc = 0x82d8acu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 24), 1));
    // 0x82d8b0: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x82d8b0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82d8b4: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82d8b4u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82d8b8: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x82d8b8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82d8bc: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82d8bcu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82d8c0: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82d8c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82d8c4: 0x10e00015  beqz        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x82D8C4u;
    {
        const bool branch_taken_0x82d8c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D8C4u;
        // 0x82d8c8: 0x700a4ea8  pextub      $t1, $zero, $t2 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d8c4) {
            ctx->pc = 0x82D91Cu;
            goto label_82d91c;
        }
    }
    ctx->pc = 0x82D8CCu;
label_82d8cc:
    // 0x82d8cc: 0xb82821  addu        $a1, $a1, $t8
    ctx->pc = 0x82d8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x82d8d0: 0xd83021  addu        $a2, $a2, $t8
    ctx->pc = 0x82d8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 24)));
    // 0x82d8d4: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x82d8d4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82d8d8: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x82d8d8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82d8dc: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x82d8dcu;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x82d8e0: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x82d8e0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82d8e4: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82d8e4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82d8e8: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x82d8e8u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82d8ec: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x82d8ecu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x82d8f0: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x82d8f0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x82d8f4: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x82d8f4u;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82d8f8: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x82d8f8u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x82d8fc: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x82d8fcu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x82d900: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x82d900u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x82d904: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x82d904u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x82d908: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x82d908u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x82d90c: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x82d90cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x82d910: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x82d910u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x82d914: 0x1ce0ffed  bgtz        $a3, . + 4 + (-0x13 << 2)
    ctx->pc = 0x82D914u;
    {
        const bool branch_taken_0x82d914 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D914u;
        // 0x82d918: 0x1cc7021  addu        $t6, $t6, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d914) {
            ctx->pc = 0x82D8CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d8cc;
        }
    }
    ctx->pc = 0x82D91Cu;
label_82d91c:
    // 0x82d91c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82d91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82d920: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x82d920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x82d924: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82d924u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82d928: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x82d928u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82d92c: 0x1540ffe7  bnez        $t2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x82D92Cu;
    {
        const bool branch_taken_0x82d92c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D92Cu;
        // 0x82d930: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d92c) {
            ctx->pc = 0x82D8CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d8cc;
        }
    }
    ctx->pc = 0x82D934u;
    // 0x82d934: 0x3e00008  jr          $ra
    ctx->pc = 0x82D934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D93Cu;
    // 0x82d93c: 0x0  nop
    ctx->pc = 0x82d93cu;
    // NOP
    // 0x82d940: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82d940u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82d944: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82d944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82d948: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82d948u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82d94c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x82d94cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82d950: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82d950u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82d954: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82d954u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82d958: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82d958u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82d95c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x82d95cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82d960: 0xcc040  sll         $t8, $t4, 1
    ctx->pc = 0x82d960u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x82d964: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82d964u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_82d968:
    // 0x82d968: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82d968u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82d96c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82d96cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82d970: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82d970u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82d974: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82d974u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82d978: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82d978u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82d97c: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x82d97cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x82d980: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x82D980u;
    {
        const bool branch_taken_0x82d980 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D980u;
        // 0x82d984: 0x70087e88  pextlb      $t7, $zero, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d980) {
            ctx->pc = 0x82D9C4u;
            goto label_82d9c4;
        }
    }
    ctx->pc = 0x82D988u;
label_82d988:
    // 0x82d988: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x82d988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x82d98c: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x82d98cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x82d990: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82d990u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82d994: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82d994u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82d998: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82d998u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82d99c: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82d99cu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82d9a0: 0x70085688  pextlb      $t2, $zero, $t0
    ctx->pc = 0x82d9a0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x82d9a4: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82d9a4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82d9a8: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x82d9a8u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x82d9ac: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x82d9acu;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82d9b0: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x82d9b0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x82d9b4: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x82d9b4u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82d9b8: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x82d9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x82d9bc: 0x1ce0fff2  bgtz        $a3, . + 4 + (-0xE << 2)
    ctx->pc = 0x82D9BCu;
    {
        const bool branch_taken_0x82d9bc = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D9BCu;
        // 0x82d9c0: 0x1d87021  addu        $t6, $t6, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d9bc) {
            ctx->pc = 0x82D988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d988;
        }
    }
    ctx->pc = 0x82D9C4u;
label_82d9c4:
    // 0x82d9c4: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x82d9c4u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x82d9c8: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x82d9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x82d9cc: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82d9ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82d9d0: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x82d9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x82d9d4: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x82d9d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x82d9d8: 0x1540ffeb  bnez        $t2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x82D9D8u;
    {
        const bool branch_taken_0x82d9d8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D9D8u;
        // 0x82d9dc: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d9d8) {
            ctx->pc = 0x82D988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d988;
        }
    }
    ctx->pc = 0x82D9E0u;
    // 0x82d9e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82d9e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82d9e4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82d9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82d9e8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82d9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82d9ec: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x82d9ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x82d9f0: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x82d9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x82d9f4: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x82d9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x82d9f8: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x82d9f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x82d9fc: 0x1540ffda  bnez        $t2, . + 4 + (-0x26 << 2)
    ctx->pc = 0x82D9FCu;
    {
        const bool branch_taken_0x82d9fc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D9FCu;
        // 0x82da00: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d9fc) {
            ctx->pc = 0x82D968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d968;
        }
    }
    ctx->pc = 0x82DA04u;
    // 0x82da04: 0x3e00008  jr          $ra
    ctx->pc = 0x82DA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82DA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82DA0Cu;
    // 0x82da0c: 0x0  nop
    ctx->pc = 0x82da0cu;
    // NOP
    // 0x82da10: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82da10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82da14: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82da14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82da18: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82da18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82da1c: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x82da1cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82da20: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82da20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82da24: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82da24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82da28: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82da28u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82da2c: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82da2cu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82da30: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x82da30u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82da34: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x82da34u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x82da38: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82da38u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_82da3c:
    // 0x82da3c: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x82da3cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82da40: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x82da40u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82da44: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82da44u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82da48: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x82da48u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x82da4c: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x82da4cu;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x82da50: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x82da50u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82da54: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82da54u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82da58: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x82da58u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82da5c: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82da5cu;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82da60: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x82da60u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x82da64: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x82da64u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x82da68: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x82da68u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x82da6c: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x82da6cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x82da70: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x82da70u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x82da74: 0x71591108  paddh       $v0, $t2, $t9
    ctx->pc = 0x82da74u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x82da78: 0x71f91908  paddh       $v1, $t7, $t9
    ctx->pc = 0x82da78u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
    // 0x82da7c: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x82da7cu;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x82da80: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x82da80u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x82da84: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x82da84u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x82da88: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x82da88u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x82da8c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x82da8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x82da90: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x82da90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x82da94: 0x1ce0ffe9  bgtz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x82DA94u;
    {
        const bool branch_taken_0x82da94 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DA94u;
        // 0x82da98: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82da94) {
            ctx->pc = 0x82DA3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82da3c;
        }
    }
    ctx->pc = 0x82DA9Cu;
    // 0x82da9c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82da9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82daa0: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x82daa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x82daa4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82daa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82daa8: 0x1676024  and         $t4, $t3, $a3
    ctx->pc = 0x82daa8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82daac: 0x1580ffe3  bnez        $t4, . + 4 + (-0x1D << 2)
    ctx->pc = 0x82DAACu;
    {
        const bool branch_taken_0x82daac = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DAACu;
        // 0x82dab0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82daac) {
            ctx->pc = 0x82DA3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82da3c;
        }
    }
    ctx->pc = 0x82DAB4u;
    // 0x82dab4: 0x3e00008  jr          $ra
    ctx->pc = 0x82DAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82DAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82DABCu;
    // 0x82dabc: 0x0  nop
    ctx->pc = 0x82dabcu;
    // NOP
    // 0x82dac0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82dac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82dac4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82dac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82dac8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82dac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82dacc: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x82daccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82dad0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82dad0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82dad4: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82dad4u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82dad8: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82dad8u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82dadc: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x82dadcu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82dae0: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x82dae0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82dae4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x82dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_82dae8:
    // 0x82dae8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82dae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82daec: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82daecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_82daf0:
    // 0x82daf0: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82daf0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82daf4: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82daf4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82daf8: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82daf8u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82dafc: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82dafcu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82db00: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82db00u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82db04: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x82db04u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x82db08: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82db08u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82db0c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x82db0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x82db10: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x82db10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x82db14: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82db14u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82db18: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x82db18u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82db1c: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82db1cu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82db20: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x82db20u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82db24: 0x71595108  paddh       $t2, $t2, $t9
    ctx->pc = 0x82db24u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x82db28: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x82db28u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82db2c: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x82db2cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x82db30: 0x1ce0ffef  bgtz        $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x82DB30u;
    {
        const bool branch_taken_0x82db30 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82DB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DB30u;
        // 0x82db34: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82db30) {
            ctx->pc = 0x82DAF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82daf0;
        }
    }
    ctx->pc = 0x82DB38u;
    // 0x82db38: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x82db38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x82db3c: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x82db3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x82db40: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82db40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82db44: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x82db44u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82db48: 0x1540ffe9  bnez        $t2, . + 4 + (-0x17 << 2)
    ctx->pc = 0x82DB48u;
    {
        const bool branch_taken_0x82db48 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DB48u;
        // 0x82db4c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82db48) {
            ctx->pc = 0x82DAF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82daf0;
        }
    }
    ctx->pc = 0x82DB50u;
    // 0x82db50: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82db50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82db54: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82db54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82db58: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82db58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82db5c: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x82db5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x82db60: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x82db60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x82db64: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x82db64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x82db68: 0x1580ffdf  bnez        $t4, . + 4 + (-0x21 << 2)
    ctx->pc = 0x82DB68u;
    {
        const bool branch_taken_0x82db68 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DB68u;
        // 0x82db6c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82db68) {
            ctx->pc = 0x82DAE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dae8;
        }
    }
    ctx->pc = 0x82DB70u;
    // 0x82db70: 0x3e00008  jr          $ra
    ctx->pc = 0x82DB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82DB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82DB78u;
    // 0x82db78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82db78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82db7c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82db7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82db80: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82db80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82db84: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x82db84u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82db88: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82db88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82db8c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82db8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82db90: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82db90u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82db94: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82db94u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82db98: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x82db98u;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x82db9c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x82db9cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82dba0: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x82dba0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82dba4: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x82dba4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82dba8: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82dba8u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82dbac: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x82dbacu;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82dbb0: 0x71097ee8  qfsrv       $t7, $t0, $t1
    ctx->pc = 0x82dbb0u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9), ctx->sa & 0x7F));
    // 0x82dbb4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82dbb4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82dbb8: 0x700a4ea8  pextub      $t1, $zero, $t2
    ctx->pc = 0x82dbb8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82dbbc: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82dbbcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82dbc0: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82dbc0u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82dbc4: 0x71ea7ee8  qfsrv       $t7, $t7, $t2
    ctx->pc = 0x82dbc4u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x82dbc8: 0x700f5688  pextlb      $t2, $zero, $t7
    ctx->pc = 0x82dbc8u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x82dbcc: 0x700f7ea8  pextub      $t7, $zero, $t7
    ctx->pc = 0x82dbccu;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x82dbd0: 0x710a4108  paddh       $t0, $t0, $t2
    ctx->pc = 0x82dbd0u;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x82dbd4: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
    ctx->pc = 0x82DBD4u;
    {
        const bool branch_taken_0x82dbd4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x82DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DBD4u;
        // 0x82dbd8: 0x712f4908  paddh       $t1, $t1, $t7 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82dbd4) {
            ctx->pc = 0x82DC50u;
            goto label_82dc50;
        }
    }
    ctx->pc = 0x82DBDCu;
label_82dbdc:
    // 0x82dbdc: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x82dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x82dbe0: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x82dbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x82dbe4: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x82dbe4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82dbe8: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x82dbe8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82dbec: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82dbecu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82dbf0: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x82dbf0u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x82dbf4: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x82dbf4u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x82dbf8: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x82dbf8u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82dbfc: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82dbfcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82dc00: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x82dc00u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82dc04: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82dc04u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82dc08: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x82dc08u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x82dc0c: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x82dc0cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x82dc10: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x82dc10u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x82dc14: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x82dc14u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x82dc18: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x82dc18u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x82dc1c: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x82dc1cu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x82dc20: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x82dc20u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x82dc24: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x82dc24u;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82dc28: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x82dc28u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x82dc2c: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x82dc2cu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x82dc30: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x82dc30u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x82dc34: 0x700210b6  psrlh       $v0, $v0, 2
    ctx->pc = 0x82dc34u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 2));
    // 0x82dc38: 0x700318b6  psrlh       $v1, $v1, 2
    ctx->pc = 0x82dc38u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 2));
    // 0x82dc3c: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x82dc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x82dc40: 0xc5040  sll         $t2, $t4, 1
    ctx->pc = 0x82dc40u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x82dc44: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x82dc44u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x82dc48: 0x1ce0ffe4  bgtz        $a3, . + 4 + (-0x1C << 2)
    ctx->pc = 0x82DC48u;
    {
        const bool branch_taken_0x82dc48 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DC48u;
        // 0x82dc4c: 0x1ca7021  addu        $t6, $t6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82dc48) {
            ctx->pc = 0x82DBDCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dbdc;
        }
    }
    ctx->pc = 0x82DC50u;
label_82dc50:
    // 0x82dc50: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82dc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82dc54: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x82dc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x82dc58: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82dc58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82dc5c: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x82dc5cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82dc60: 0x1540ffde  bnez        $t2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x82DC60u;
    {
        const bool branch_taken_0x82dc60 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DC60u;
        // 0x82dc64: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82dc60) {
            ctx->pc = 0x82DBDCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dbdc;
        }
    }
    ctx->pc = 0x82DC68u;
    // 0x82dc68: 0x3e00008  jr          $ra
    ctx->pc = 0x82DC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82DC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82DC70u;
    // 0x82dc70: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82dc70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82dc74: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82dc74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82dc78: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82dc78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82dc7c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x82dc7cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82dc80: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82dc80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82dc84: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82dc84u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82dc88: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82dc88u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82dc8c: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x82dc8cu;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x82dc90: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x82dc90u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82dc94: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x82dc94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_82dc98:
    // 0x82dc98: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82dc98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82dc9c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82dc9cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82dca0: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82dca0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82dca4: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82dca4u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82dca8: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82dca8u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82dcac: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82dcacu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82dcb0: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x82dcb0u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x82dcb4: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x82dcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x82dcb8: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x82dcb8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x82dcbc: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82dcbcu;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82dcc0: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x82dcc0u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82dcc4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82dcc4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82dcc8: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x82DCC8u;
    {
        const bool branch_taken_0x82dcc8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x82DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DCC8u;
        // 0x82dccc: 0x71287908  paddh       $t7, $t1, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82dcc8) {
            ctx->pc = 0x82DD24u;
            goto label_82dd24;
        }
    }
    ctx->pc = 0x82DCD0u;
label_82dcd0:
    // 0x82dcd0: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x82dcd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x82dcd4: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82dcd4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82dcd8: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82dcd8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82dcdc: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82dcdcu;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82dce0: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82dce0u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82dce4: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82dce4u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82dce8: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x82dce8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x82dcec: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82dcecu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82dcf0: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x82dcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x82dcf4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82dcf4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82dcf8: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x82dcf8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82dcfc: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82dcfcu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82dd00: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x82dd00u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82dd04: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x82dd04u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x82dd08: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x82dd08u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82dd0c: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x82dd0cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x82dd10: 0xc4040  sll         $t0, $t4, 1
    ctx->pc = 0x82dd10u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x82dd14: 0x700a50b6  psrlh       $t2, $t2, 2
    ctx->pc = 0x82dd14u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 2));
    // 0x82dd18: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x82dd18u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x82dd1c: 0x1ce0ffec  bgtz        $a3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x82DD1Cu;
    {
        const bool branch_taken_0x82dd1c = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DD1Cu;
        // 0x82dd20: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82dd1c) {
            ctx->pc = 0x82DCD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dcd0;
        }
    }
    ctx->pc = 0x82DD24u;
label_82dd24:
    // 0x82dd24: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x82dd24u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x82dd28: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x82dd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x82dd2c: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82dd2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82dd30: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x82dd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x82dd34: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x82dd34u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x82dd38: 0x1540ffe5  bnez        $t2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x82DD38u;
    {
        const bool branch_taken_0x82dd38 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DD38u;
        // 0x82dd3c: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82dd38) {
            ctx->pc = 0x82DCD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dcd0;
        }
    }
    ctx->pc = 0x82DD40u;
    // 0x82dd40: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82dd40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82dd44: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82dd44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82dd48: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82dd48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82dd4c: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x82dd4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x82dd50: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x82dd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x82dd54: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x82dd54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x82dd58: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x82dd58u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x82dd5c: 0x1540ffce  bnez        $t2, . + 4 + (-0x32 << 2)
    ctx->pc = 0x82DD5Cu;
    {
        const bool branch_taken_0x82dd5c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DD5Cu;
        // 0x82dd60: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82dd5c) {
            ctx->pc = 0x82DC98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dc98;
        }
    }
    ctx->pc = 0x82DD64u;
    // 0x82dd64: 0x3e00008  jr          $ra
    ctx->pc = 0x82DD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82DD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82DD6Cu;
    // 0x82dd6c: 0x0  nop
    ctx->pc = 0x82dd6cu;
    // NOP
    // 0x82dd70: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82dd70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82dd74: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82dd74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82dd78: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82dd78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82dd7c: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x82dd7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82dd80: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82dd80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82dd84: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82dd84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82dd88: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x82dd88u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x82dd8c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82dd8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82dd90: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82dd90u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_82dd94:
    // 0x82dd94: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x82dd94u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82dd98: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x82dd98u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82dd9c: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x82dd9cu;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x82dda0: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x82dda0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82dda4: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x82dda4u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82dda8: 0x79c20000  lq          $v0, 0x0($t6)
    ctx->pc = 0x82dda8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x82ddac: 0x79c30010  lq          $v1, 0x10($t6)
    ctx->pc = 0x82ddacu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x82ddb0: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x82ddb0u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x82ddb4: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x82ddb4u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x82ddb8: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82ddb8u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82ddbc: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82ddbcu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82ddc0: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x82ddc0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x82ddc4: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x82ddc4u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82ddc8: 0x70795108  paddh       $t2, $v1, $t9
    ctx->pc = 0x82ddc8u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x82ddcc: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x82ddccu;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82ddd0: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x82ddd0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x82ddd4: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x82ddd4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x82ddd8: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82ddd8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82dddc: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x82dddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x82dde0: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x82dde0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x82dde4: 0x1ce0ffeb  bgtz        $a3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x82DDE4u;
    {
        const bool branch_taken_0x82dde4 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DDE4u;
        // 0x82dde8: 0xc93021  addu        $a2, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82dde4) {
            ctx->pc = 0x82DD94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dd94;
        }
    }
    ctx->pc = 0x82DDECu;
    // 0x82ddec: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82ddecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82ddf0: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x82ddf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x82ddf4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82ddf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82ddf8: 0x1676024  and         $t4, $t3, $a3
    ctx->pc = 0x82ddf8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82ddfc: 0x1580ffe5  bnez        $t4, . + 4 + (-0x1B << 2)
    ctx->pc = 0x82DDFCu;
    {
        const bool branch_taken_0x82ddfc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DDFCu;
        // 0x82de00: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ddfc) {
            ctx->pc = 0x82DD94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dd94;
        }
    }
    ctx->pc = 0x82DE04u;
    // 0x82de04: 0x3e00008  jr          $ra
    ctx->pc = 0x82DE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82DE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82DE0Cu;
    // 0x82de0c: 0x0  nop
    ctx->pc = 0x82de0cu;
    // NOP
    // 0x82de10: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82de10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82de14: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82de14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82de18: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82de18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82de1c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x82de1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82de20: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82de20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82de24: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x82de24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82de28: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x82de28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x82de2c: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82de2cu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_82de30:
    // 0x82de30: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82de30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82de34: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82de34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_82de38:
    // 0x82de38: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82de38u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82de3c: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82de3cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82de40: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82de40u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82de44: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82de44u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82de48: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x82de48u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x82de4c: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82de4cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82de50: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x82de50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x82de54: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x82de54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x82de58: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x82de58u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x82de5c: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x82de5cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82de60: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x82de60u;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82de64: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x82de64u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x82de68: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x82de68u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x82de6c: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x82de6cu;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82de70: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x82de70u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x82de74: 0x1ce0fff0  bgtz        $a3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x82DE74u;
    {
        const bool branch_taken_0x82de74 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DE74u;
        // 0x82de78: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82de74) {
            ctx->pc = 0x82DE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82de38;
        }
    }
    ctx->pc = 0x82DE7Cu;
    // 0x82de7c: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x82de7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x82de80: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x82de80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x82de84: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82de84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82de88: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x82de88u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82de8c: 0x1540ffea  bnez        $t2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x82DE8Cu;
    {
        const bool branch_taken_0x82de8c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DE8Cu;
        // 0x82de90: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82de8c) {
            ctx->pc = 0x82DE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82de38;
        }
    }
    ctx->pc = 0x82DE94u;
    // 0x82de94: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82de94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82de98: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82de98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82de9c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82de9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82dea0: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x82dea0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x82dea4: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x82dea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x82dea8: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x82dea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x82deac: 0x1580ffe0  bnez        $t4, . + 4 + (-0x20 << 2)
    ctx->pc = 0x82DEACu;
    {
        const bool branch_taken_0x82deac = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DEACu;
        // 0x82deb0: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82deac) {
            ctx->pc = 0x82DE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82de30;
        }
    }
    ctx->pc = 0x82DEB4u;
    // 0x82deb4: 0x3e00008  jr          $ra
    ctx->pc = 0x82DEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82DEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82DEBCu;
    // 0x82debc: 0x0  nop
    ctx->pc = 0x82debcu;
    // NOP
    // 0x82dec0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82dec0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82dec4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82dec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82dec8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82dec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82decc: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x82deccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82ded0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82ded0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82ded4: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82ded4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82ded8: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82ded8u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82dedc: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82dedcu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82dee0: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x82dee0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82dee4: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x82dee4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82dee8: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82dee8u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82deec: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x82deecu;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82def0: 0xcc040  sll         $t8, $t4, 1
    ctx->pc = 0x82def0u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x82def4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82def4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82def8: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82def8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82defc: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x82DEFCu;
    {
        const bool branch_taken_0x82defc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x82DF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DEFCu;
        // 0x82df00: 0x700a4ea8  pextub      $t1, $zero, $t2 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82defc) {
            ctx->pc = 0x82DF7Cu;
            goto label_82df7c;
        }
    }
    ctx->pc = 0x82DF04u;
label_82df04:
    // 0x82df04: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x82df04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x82df08: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x82df08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x82df0c: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x82df0cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82df10: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x82df10u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82df14: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x82df14u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x82df18: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x82df18u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82df1c: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82df1cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82df20: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x82df20u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82df24: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x82df24u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x82df28: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x82df28u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x82df2c: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x82df2cu;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82df30: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x82df30u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x82df34: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x82df34u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x82df38: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x82df38u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x82df3c: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x82df3cu;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x82df40: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x82df40u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x82df44: 0x79ca0000  lq          $t2, 0x0($t6)
    ctx->pc = 0x82df44u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x82df48: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x82df48u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x82df4c: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x82df4cu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x82df50: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x82df50u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x82df54: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x82df54u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x82df58: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x82df58u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82df5c: 0x70605188  pcgth       $t2, $v1, $zero
    ctx->pc = 0x82df5cu;
    SET_GPR_VEC(ctx, 10, PS2_PCGTH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x82df60: 0x700a53f6  psrlh       $t2, $t2, 15
    ctx->pc = 0x82df60u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 15));
    // 0x82df64: 0x706a5108  paddh       $t2, $v1, $t2
    ctx->pc = 0x82df64u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 10)));
    // 0x82df68: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x82df68u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82df6c: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x82df6cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x82df70: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x82df70u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x82df74: 0x1ce0ffe3  bgtz        $a3, . + 4 + (-0x1D << 2)
    ctx->pc = 0x82DF74u;
    {
        const bool branch_taken_0x82df74 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DF74u;
        // 0x82df78: 0x1d87021  addu        $t6, $t6, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82df74) {
            ctx->pc = 0x82DF04u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82df04;
        }
    }
    ctx->pc = 0x82DF7Cu;
label_82df7c:
    // 0x82df7c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82df7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82df80: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x82df80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x82df84: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82df84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82df88: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x82df88u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82df8c: 0x1540ffdd  bnez        $t2, . + 4 + (-0x23 << 2)
    ctx->pc = 0x82DF8Cu;
    {
        const bool branch_taken_0x82df8c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DF8Cu;
        // 0x82df90: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82df8c) {
            ctx->pc = 0x82DF04u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82df04;
        }
    }
    ctx->pc = 0x82DF94u;
    // 0x82df94: 0x3e00008  jr          $ra
    ctx->pc = 0x82DF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82DF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82DF9Cu;
    // 0x82df9c: 0x0  nop
    ctx->pc = 0x82df9cu;
    // NOP
    // 0x82dfa0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82dfa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82dfa4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82dfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82dfa8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82dfa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82dfac: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x82dfacu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82dfb0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82dfb0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82dfb4: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82dfb4u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82dfb8: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82dfb8u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82dfbc: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x82dfbcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82dfc0: 0xcc040  sll         $t8, $t4, 1
    ctx->pc = 0x82dfc0u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x82dfc4: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82dfc4u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_82dfc8:
    // 0x82dfc8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82dfc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82dfcc: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82dfccu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82dfd0: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82dfd0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82dfd4: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82dfd4u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82dfd8: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82dfd8u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82dfdc: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x82dfdcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x82dfe0: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x82DFE0u;
    {
        const bool branch_taken_0x82dfe0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x82DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82DFE0u;
        // 0x82dfe4: 0x70087e88  pextlb      $t7, $zero, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82dfe0) {
            ctx->pc = 0x82E03Cu;
            goto label_82e03c;
        }
    }
    ctx->pc = 0x82DFE8u;
label_82dfe8:
    // 0x82dfe8: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x82dfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x82dfec: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x82dfecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x82dff0: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82dff0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82dff4: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82dff4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82dff8: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82dff8u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82dffc: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82dffcu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82e000: 0x70085688  pextlb      $t2, $zero, $t0
    ctx->pc = 0x82e000u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x82e004: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82e004u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82e008: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x82e008u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x82e00c: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x82e00cu;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82e010: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x82e010u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x82e014: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x82e014u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82e018: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x82e018u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x82e01c: 0x71485108  paddh       $t2, $t2, $t0
    ctx->pc = 0x82e01cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
    // 0x82e020: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x82e020u;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82e024: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x82e024u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x82e028: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x82e028u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x82e02c: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x82e02cu;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82e030: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x82e030u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x82e034: 0x1ce0ffec  bgtz        $a3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x82E034u;
    {
        const bool branch_taken_0x82e034 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E034u;
        // 0x82e038: 0x1d87021  addu        $t6, $t6, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e034) {
            ctx->pc = 0x82DFE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dfe8;
        }
    }
    ctx->pc = 0x82E03Cu;
label_82e03c:
    // 0x82e03c: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x82e03cu;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x82e040: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x82e040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x82e044: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82e044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82e048: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x82e048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x82e04c: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x82e04cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x82e050: 0x1540ffe5  bnez        $t2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x82E050u;
    {
        const bool branch_taken_0x82e050 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E050u;
        // 0x82e054: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e050) {
            ctx->pc = 0x82DFE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dfe8;
        }
    }
    ctx->pc = 0x82E058u;
    // 0x82e058: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82e058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82e05c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82e05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82e060: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82e060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82e064: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x82e064u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x82e068: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x82e068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x82e06c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x82e06cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x82e070: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x82e070u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x82e074: 0x1540ffd4  bnez        $t2, . + 4 + (-0x2C << 2)
    ctx->pc = 0x82E074u;
    {
        const bool branch_taken_0x82e074 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E074u;
        // 0x82e078: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e074) {
            ctx->pc = 0x82DFC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82dfc8;
        }
    }
    ctx->pc = 0x82E07Cu;
    // 0x82e07c: 0x3e00008  jr          $ra
    ctx->pc = 0x82E07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82E07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82E084u;
    // 0x82e084: 0x0  nop
    ctx->pc = 0x82e084u;
    // NOP
    // 0x82e088: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82e088u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82e08c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82e08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82e090: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82e090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82e094: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x82e094u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82e098: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82e098u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82e09c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82e09cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82e0a0: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82e0a0u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82e0a4: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82e0a4u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82e0a8: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x82e0a8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82e0ac: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x82e0acu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x82e0b0: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82e0b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_82e0b4:
    // 0x82e0b4: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x82e0b4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82e0b8: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x82e0b8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82e0bc: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82e0bcu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e0c0: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x82e0c0u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x82e0c4: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x82e0c4u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x82e0c8: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x82e0c8u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82e0cc: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82e0ccu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82e0d0: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x82e0d0u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82e0d4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82e0d4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e0d8: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x82e0d8u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x82e0dc: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x82e0dcu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x82e0e0: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x82e0e0u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x82e0e4: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x82e0e4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x82e0e8: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x82e0e8u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x82e0ec: 0x71591108  paddh       $v0, $t2, $t9
    ctx->pc = 0x82e0ecu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x82e0f0: 0x71f91908  paddh       $v1, $t7, $t9
    ctx->pc = 0x82e0f0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
    // 0x82e0f4: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x82e0f4u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x82e0f8: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x82e0f8u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x82e0fc: 0x79ca0000  lq          $t2, 0x0($t6)
    ctx->pc = 0x82e0fcu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x82e100: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x82e100u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x82e104: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x82e104u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x82e108: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x82e108u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x82e10c: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x82e10cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x82e110: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x82e110u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82e114: 0x70605188  pcgth       $t2, $v1, $zero
    ctx->pc = 0x82e114u;
    SET_GPR_VEC(ctx, 10, PS2_PCGTH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x82e118: 0x700a53f6  psrlh       $t2, $t2, 15
    ctx->pc = 0x82e118u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 15));
    // 0x82e11c: 0x706a5108  paddh       $t2, $v1, $t2
    ctx->pc = 0x82e11cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 10)));
    // 0x82e120: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x82e120u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82e124: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x82e124u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x82e128: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x82e128u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x82e12c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x82e12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x82e130: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x82e130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x82e134: 0x1ce0ffdf  bgtz        $a3, . + 4 + (-0x21 << 2)
    ctx->pc = 0x82E134u;
    {
        const bool branch_taken_0x82e134 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E134u;
        // 0x82e138: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e134) {
            ctx->pc = 0x82E0B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e0b4;
        }
    }
    ctx->pc = 0x82E13Cu;
    // 0x82e13c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82e13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82e140: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x82e140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x82e144: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82e144u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82e148: 0x1676024  and         $t4, $t3, $a3
    ctx->pc = 0x82e148u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82e14c: 0x1580ffd9  bnez        $t4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x82E14Cu;
    {
        const bool branch_taken_0x82e14c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E14Cu;
        // 0x82e150: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e14c) {
            ctx->pc = 0x82E0B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e0b4;
        }
    }
    ctx->pc = 0x82E154u;
    // 0x82e154: 0x3e00008  jr          $ra
    ctx->pc = 0x82E154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82E154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82E15Cu;
    // 0x82e15c: 0x0  nop
    ctx->pc = 0x82e15cu;
    // NOP
    // 0x82e160: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82e160u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82e164: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82e164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82e168: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82e168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82e16c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x82e16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82e170: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82e170u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82e174: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82e174u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82e178: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82e178u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82e17c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x82e17cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82e180: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x82e180u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82e184: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x82e184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_82e188:
    // 0x82e188: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82e188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82e18c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82e18cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_82e190:
    // 0x82e190: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82e190u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82e194: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82e194u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82e198: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82e198u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82e19c: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82e19cu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e1a0: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82e1a0u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82e1a4: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x82e1a4u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x82e1a8: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82e1a8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82e1ac: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x82e1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x82e1b0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x82e1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x82e1b4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82e1b4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e1b8: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x82e1b8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82e1bc: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82e1bcu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82e1c0: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x82e1c0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82e1c4: 0x71595108  paddh       $t2, $t2, $t9
    ctx->pc = 0x82e1c4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x82e1c8: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x82e1c8u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82e1cc: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x82e1ccu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x82e1d0: 0x71485108  paddh       $t2, $t2, $t0
    ctx->pc = 0x82e1d0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
    // 0x82e1d4: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x82e1d4u;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82e1d8: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x82e1d8u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x82e1dc: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x82e1dcu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x82e1e0: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x82e1e0u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82e1e4: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x82e1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x82e1e8: 0x1ce0ffe9  bgtz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x82E1E8u;
    {
        const bool branch_taken_0x82e1e8 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E1E8u;
        // 0x82e1ec: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e1e8) {
            ctx->pc = 0x82E190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e190;
        }
    }
    ctx->pc = 0x82E1F0u;
    // 0x82e1f0: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x82e1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x82e1f4: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x82e1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x82e1f8: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82e1f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82e1fc: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x82e1fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82e200: 0x1540ffe3  bnez        $t2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x82E200u;
    {
        const bool branch_taken_0x82e200 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E200u;
        // 0x82e204: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e200) {
            ctx->pc = 0x82E190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e190;
        }
    }
    ctx->pc = 0x82E208u;
    // 0x82e208: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82e208u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82e20c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82e20cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82e210: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82e210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82e214: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x82e214u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x82e218: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x82e218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x82e21c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x82e21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x82e220: 0x1580ffd9  bnez        $t4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x82E220u;
    {
        const bool branch_taken_0x82e220 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E220u;
        // 0x82e224: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e220) {
            ctx->pc = 0x82E188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e188;
        }
    }
    ctx->pc = 0x82E228u;
    // 0x82e228: 0x3e00008  jr          $ra
    ctx->pc = 0x82E228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82E228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82E230u;
    // 0x82e230: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82e230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82e234: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82e234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82e238: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82e238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82e23c: 0x8c980010  lw          $t8, 0x10($a0)
    ctx->pc = 0x82e23cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82e240: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82e240u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82e244: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82e244u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82e248: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82e248u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82e24c: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82e24cu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82e250: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x82e250u;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x82e254: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x82e254u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82e258: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x82e258u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82e25c: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x82e25cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82e260: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82e260u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e264: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x82e264u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82e268: 0x71097ee8  qfsrv       $t7, $t0, $t1
    ctx->pc = 0x82e268u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9), ctx->sa & 0x7F));
    // 0x82e26c: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82e26cu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82e270: 0x700a4ea8  pextub      $t1, $zero, $t2
    ctx->pc = 0x82e270u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82e274: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x82e274u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82e278: 0x5980000  mtsab       $t4, 0x0
    ctx->pc = 0x82e278u;
    ctx->sa = ((GPR_U32(ctx, 12) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e27c: 0x71ea7ee8  qfsrv       $t7, $t7, $t2
    ctx->pc = 0x82e27cu;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x82e280: 0x700f5688  pextlb      $t2, $zero, $t7
    ctx->pc = 0x82e280u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x82e284: 0x700f7ea8  pextub      $t7, $zero, $t7
    ctx->pc = 0x82e284u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x82e288: 0x710a4108  paddh       $t0, $t0, $t2
    ctx->pc = 0x82e288u;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x82e28c: 0x10e00028  beqz        $a3, . + 4 + (0x28 << 2)
    ctx->pc = 0x82E28Cu;
    {
        const bool branch_taken_0x82e28c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E28Cu;
        // 0x82e290: 0x712f4908  paddh       $t1, $t1, $t7 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e28c) {
            ctx->pc = 0x82E330u;
            goto label_82e330;
        }
    }
    ctx->pc = 0x82E294u;
label_82e294:
    // 0x82e294: 0xb82821  addu        $a1, $a1, $t8
    ctx->pc = 0x82e294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x82e298: 0xd83021  addu        $a2, $a2, $t8
    ctx->pc = 0x82e298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 24)));
    // 0x82e29c: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x82e29cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82e2a0: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x82e2a0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82e2a4: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82e2a4u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e2a8: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x82e2a8u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x82e2ac: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x82e2acu;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x82e2b0: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x82e2b0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82e2b4: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82e2b4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82e2b8: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x82e2b8u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x82e2bc: 0x5980000  mtsab       $t4, 0x0
    ctx->pc = 0x82e2bcu;
    ctx->sa = ((GPR_U32(ctx, 12) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e2c0: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x82e2c0u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x82e2c4: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x82e2c4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x82e2c8: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x82e2c8u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x82e2cc: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x82e2ccu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x82e2d0: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x82e2d0u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x82e2d4: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x82e2d4u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x82e2d8: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x82e2d8u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x82e2dc: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x82e2dcu;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82e2e0: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x82e2e0u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x82e2e4: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x82e2e4u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x82e2e8: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x82e2e8u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x82e2ec: 0x700210b6  psrlh       $v0, $v0, 2
    ctx->pc = 0x82e2ecu;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 2));
    // 0x82e2f0: 0x700318b6  psrlh       $v1, $v1, 2
    ctx->pc = 0x82e2f0u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 2));
    // 0x82e2f4: 0x79ca0000  lq          $t2, 0x0($t6)
    ctx->pc = 0x82e2f4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x82e2f8: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x82e2f8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x82e2fc: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x82e2fcu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x82e300: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x82e300u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x82e304: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82e304u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82e308: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82e308u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82e30c: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x82e30cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x82e310: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x82e310u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82e314: 0x70795108  paddh       $t2, $v1, $t9
    ctx->pc = 0x82e314u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x82e318: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x82e318u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82e31c: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x82e31cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x82e320: 0x185040  sll         $t2, $t8, 1
    ctx->pc = 0x82e320u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 24), 1));
    // 0x82e324: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x82e324u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x82e328: 0x1ce0ffda  bgtz        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x82E328u;
    {
        const bool branch_taken_0x82e328 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E328u;
        // 0x82e32c: 0x1ca7021  addu        $t6, $t6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e328) {
            ctx->pc = 0x82E294u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e294;
        }
    }
    ctx->pc = 0x82E330u;
label_82e330:
    // 0x82e330: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82e330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82e334: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x82e334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x82e338: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82e338u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82e33c: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x82e33cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x82e340: 0x1540ffd4  bnez        $t2, . + 4 + (-0x2C << 2)
    ctx->pc = 0x82E340u;
    {
        const bool branch_taken_0x82e340 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E340u;
        // 0x82e344: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e340) {
            ctx->pc = 0x82E294u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e294;
        }
    }
    ctx->pc = 0x82E348u;
    // 0x82e348: 0x3e00008  jr          $ra
    ctx->pc = 0x82E348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82E348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82E350u;
    // 0x82e350: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82e350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82e354: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82e354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82e358: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82e358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82e35c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x82e35cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x82e360: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x82e360u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x82e364: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x82e364u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x82e368: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x82e368u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x82e36c: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x82e36cu;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x82e370: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x82e370u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82e374: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x82e374u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_82e378:
    // 0x82e378: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x82e378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x82e37c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82e37cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82e380: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82e380u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82e384: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82e384u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82e388: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82e388u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e38c: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82e38cu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82e390: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x82e390u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x82e394: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x82e394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x82e398: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x82e398u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x82e39c: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82e39cu;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e3a0: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x82e3a0u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82e3a4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82e3a4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82e3a8: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x82E3A8u;
    {
        const bool branch_taken_0x82e3a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E3A8u;
        // 0x82e3ac: 0x71287908  paddh       $t7, $t1, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e3a8) {
            ctx->pc = 0x82E41Cu;
            goto label_82e41c;
        }
    }
    ctx->pc = 0x82E3B0u;
label_82e3b0:
    // 0x82e3b0: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x82e3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x82e3b4: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x82e3b4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82e3b8: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x82e3b8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82e3bc: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x82e3bcu;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82e3c0: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x82e3c0u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e3c4: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x82e3c4u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82e3c8: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x82e3c8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x82e3cc: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x82e3ccu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x82e3d0: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x82e3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x82e3d4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x82e3d4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x82e3d8: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x82e3d8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x82e3dc: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x82e3dcu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x82e3e0: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x82e3e0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82e3e4: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x82e3e4u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x82e3e8: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x82e3e8u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82e3ec: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x82e3ecu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x82e3f0: 0x700a50b6  psrlh       $t2, $t2, 2
    ctx->pc = 0x82e3f0u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 2));
    // 0x82e3f4: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x82e3f4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x82e3f8: 0x71485108  paddh       $t2, $t2, $t0
    ctx->pc = 0x82e3f8u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
    // 0x82e3fc: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x82e3fcu;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82e400: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x82e400u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x82e404: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x82e404u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x82e408: 0xc4040  sll         $t0, $t4, 1
    ctx->pc = 0x82e408u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x82e40c: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x82e40cu;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x82e410: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x82e410u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x82e414: 0x1ce0ffe6  bgtz        $a3, . + 4 + (-0x1A << 2)
    ctx->pc = 0x82E414u;
    {
        const bool branch_taken_0x82e414 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x82E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E414u;
        // 0x82e418: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e414) {
            ctx->pc = 0x82E3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e3b0;
        }
    }
    ctx->pc = 0x82E41Cu;
label_82e41c:
    // 0x82e41c: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x82e41cu;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x82e420: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x82e420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x82e424: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x82e424u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82e428: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x82e428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x82e42c: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x82e42cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x82e430: 0x1540ffdf  bnez        $t2, . + 4 + (-0x21 << 2)
    ctx->pc = 0x82E430u;
    {
        const bool branch_taken_0x82e430 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E430u;
        // 0x82e434: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e430) {
            ctx->pc = 0x82E3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e3b0;
        }
    }
    ctx->pc = 0x82E438u;
    // 0x82e438: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x82e438u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82e43c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x82e43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x82e440: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x82e440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x82e444: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x82e444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x82e448: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x82e448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x82e44c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x82e44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x82e450: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x82e450u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x82e454: 0x1540ffc8  bnez        $t2, . + 4 + (-0x38 << 2)
    ctx->pc = 0x82E454u;
    {
        const bool branch_taken_0x82e454 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E454u;
        // 0x82e458: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e454) {
            ctx->pc = 0x82E378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e378;
        }
    }
    ctx->pc = 0x82E45Cu;
    // 0x82e45c: 0x3e00008  jr          $ra
    ctx->pc = 0x82E45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82E45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82E464u;
    // 0x82e464: 0x0  nop
    ctx->pc = 0x82e464u;
    // NOP
}
