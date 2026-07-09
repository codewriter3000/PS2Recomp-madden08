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

// Function: FUN_0081b628
// Address: 0x81b628 - 0x81b6f8
void FUN_0081b628_0x81b628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081b628_0x81b628");
#endif

    switch (ctx->pc) {
        case 0x81b628u: goto label_81b628;
        case 0x81b62cu: goto label_81b62c;
        case 0x81b630u: goto label_81b630;
        case 0x81b634u: goto label_81b634;
        case 0x81b638u: goto label_81b638;
        case 0x81b63cu: goto label_81b63c;
        case 0x81b640u: goto label_81b640;
        case 0x81b644u: goto label_81b644;
        case 0x81b648u: goto label_81b648;
        case 0x81b64cu: goto label_81b64c;
        case 0x81b650u: goto label_81b650;
        case 0x81b654u: goto label_81b654;
        case 0x81b658u: goto label_81b658;
        case 0x81b65cu: goto label_81b65c;
        case 0x81b660u: goto label_81b660;
        case 0x81b664u: goto label_81b664;
        case 0x81b668u: goto label_81b668;
        case 0x81b66cu: goto label_81b66c;
        case 0x81b670u: goto label_81b670;
        case 0x81b674u: goto label_81b674;
        case 0x81b678u: goto label_81b678;
        case 0x81b67cu: goto label_81b67c;
        case 0x81b680u: goto label_81b680;
        case 0x81b684u: goto label_81b684;
        case 0x81b688u: goto label_81b688;
        case 0x81b68cu: goto label_81b68c;
        case 0x81b690u: goto label_81b690;
        case 0x81b694u: goto label_81b694;
        case 0x81b698u: goto label_81b698;
        case 0x81b69cu: goto label_81b69c;
        case 0x81b6a0u: goto label_81b6a0;
        case 0x81b6a4u: goto label_81b6a4;
        case 0x81b6a8u: goto label_81b6a8;
        case 0x81b6acu: goto label_81b6ac;
        case 0x81b6b0u: goto label_81b6b0;
        case 0x81b6b4u: goto label_81b6b4;
        case 0x81b6b8u: goto label_81b6b8;
        case 0x81b6bcu: goto label_81b6bc;
        case 0x81b6c0u: goto label_81b6c0;
        case 0x81b6c4u: goto label_81b6c4;
        case 0x81b6c8u: goto label_81b6c8;
        case 0x81b6ccu: goto label_81b6cc;
        case 0x81b6d0u: goto label_81b6d0;
        case 0x81b6d4u: goto label_81b6d4;
        case 0x81b6d8u: goto label_81b6d8;
        case 0x81b6dcu: goto label_81b6dc;
        case 0x81b6e0u: goto label_81b6e0;
        case 0x81b6e4u: goto label_81b6e4;
        case 0x81b6e8u: goto label_81b6e8;
        case 0x81b6ecu: goto label_81b6ec;
        case 0x81b6f0u: goto label_81b6f0;
        case 0x81b6f4u: goto label_81b6f4;
        default: break;
    }

    ctx->pc = 0x81b628u;

label_81b628:
    // 0x81b628: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x81b628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_81b62c:
    // 0x81b62c: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x81b62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_81b630:
    // 0x81b630: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x81b630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_81b634:
    // 0x81b634: 0x3c1e0096  lui         $fp, 0x96
    ctx->pc = 0x81b634u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)150 << 16));
label_81b638:
    // 0x81b638: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x81b638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_81b63c:
    // 0x81b63c: 0x3c170089  lui         $s7, 0x89
    ctx->pc = 0x81b63cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
label_81b640:
    // 0x81b640: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x81b640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_81b644:
    // 0x81b644: 0x3c160090  lui         $s6, 0x90
    ctx->pc = 0x81b644u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
label_81b648:
    // 0x81b648: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x81b648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_81b64c:
    // 0x81b64c: 0x3c150096  lui         $s5, 0x96
    ctx->pc = 0x81b64cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)150 << 16));
label_81b650:
    // 0x81b650: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x81b650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_81b654:
    // 0x81b654: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x81b654u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
label_81b658:
    // 0x81b658: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x81b658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_81b65c:
    // 0x81b65c: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x81b65cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_81b660:
    // 0x81b660: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x81b660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_81b664:
    // 0x81b664: 0x3c120096  lui         $s2, 0x96
    ctx->pc = 0x81b664u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)150 << 16));
label_81b668:
    // 0x81b668: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x81b668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_81b66c:
    // 0x81b66c: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x81b66cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_81b670:
    // 0x81b670: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x81b670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_81b674:
    // 0x81b674: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_81b678:
    // 0x81b678: 0xc207df8  jal         func_81F7E0
label_81b67c:
    if (ctx->pc == 0x81B67Cu) {
        ctx->pc = 0x81B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B678u;
        // 0x81b67c: 0x8c44e060  lw          $a0, -0x1FA0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B680u;
        goto label_81b680;
    }
    ctx->pc = 0x81B678u;
    SET_GPR_U32(ctx, 31, 0x81B680u);
    ctx->pc = 0x81B67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B678u;
    // 0x81b67c: 0x8c44e060  lw          $a0, -0x1FA0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x81B678u, 0x81B680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B680u;
label_81b680:
    // 0x81b680: 0x8e83e0a0  lw          $v1, -0x1F60($s4)
    ctx->pc = 0x81b680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294959264)));
label_81b684:
    // 0x81b684: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x81b684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_81b688:
    // 0x81b688: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_81b68c:
    if (ctx->pc == 0x81B68Cu) {
        ctx->pc = 0x81B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B688u;
        // 0x81b68c: 0x8ee2e050  lw          $v0, -0x1FB0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294959184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B690u;
        goto label_81b690;
    }
    ctx->pc = 0x81B688u;
    {
        const bool branch_taken_0x81b688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x81B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B688u;
        // 0x81b68c: 0x8ee2e050  lw          $v0, -0x1FB0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294959184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b688) {
            ctx->pc = 0x81B6ACu;
            goto label_81b6ac;
        }
    }
    ctx->pc = 0x81B690u;
label_81b690:
    // 0x81b690: 0xae60e074  sw          $zero, -0x1F8C($s3)
    ctx->pc = 0x81b690u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294959220), GPR_U32(ctx, 0));
label_81b694:
    // 0x81b694: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_81b698:
    // 0x81b698: 0xae80e0a0  sw          $zero, -0x1F60($s4)
    ctx->pc = 0x81b698u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294959264), GPR_U32(ctx, 0));
label_81b69c:
    // 0x81b69c: 0xac40e054  sw          $zero, -0x1FAC($v0)
    ctx->pc = 0x81b69cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294959188), GPR_U32(ctx, 0));
label_81b6a0:
    // 0x81b6a0: 0xc207d78  jal         func_81F5E0
label_81b6a4:
    if (ctx->pc == 0x81B6A4u) {
        ctx->pc = 0x81B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B6A0u;
        // 0x81b6a4: 0xafc04e14  sw          $zero, 0x4E14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 19988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B6A8u;
        goto label_81b6a8;
    }
    ctx->pc = 0x81B6A0u;
    SET_GPR_U32(ctx, 31, 0x81B6A8u);
    ctx->pc = 0x81B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B6A0u;
    // 0x81b6a4: 0xafc04e14  sw          $zero, 0x4E14($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 19988), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5E0u, 0x81B6A0u, 0x81B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B6A8u;
label_81b6a8:
    // 0x81b6a8: 0x8ee2e050  lw          $v0, -0x1FB0($s7)
    ctx->pc = 0x81b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294959184)));
label_81b6ac:
    // 0x81b6ac: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
label_81b6b0:
    if (ctx->pc == 0x81B6B0u) {
        ctx->pc = 0x81B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B6ACu;
        // 0x81b6b0: 0x26c41e00  addiu       $a0, $s6, 0x1E00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 7680));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B6B4u;
        goto label_81b6b4;
    }
    ctx->pc = 0x81B6ACu;
    {
        const bool branch_taken_0x81b6ac = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x81B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B6ACu;
        // 0x81b6b0: 0x26c41e00  addiu       $a0, $s6, 0x1E00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 7680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b6ac) {
            ctx->pc = 0x81B6C0u;
            goto label_81b6c0;
        }
    }
    ctx->pc = 0x81B6B4u;
label_81b6b4:
    // 0x81b6b4: 0x8e454e00  lw          $a1, 0x4E00($s2)
    ctx->pc = 0x81b6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19968)));
label_81b6b8:
    // 0x81b6b8: 0xc1eb5f6  jal         func_7AD7D8
label_81b6bc:
    if (ctx->pc == 0x81B6BCu) {
        ctx->pc = 0x81B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B6B8u;
        // 0x81b6bc: 0x8e26e0a4  lw          $a2, -0x1F5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294959268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B6C0u;
        goto label_81b6c0;
    }
    ctx->pc = 0x81B6B8u;
    SET_GPR_U32(ctx, 31, 0x81B6C0u);
    ctx->pc = 0x81B6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B6B8u;
    // 0x81b6bc: 0x8e26e0a4  lw          $a2, -0x1F5C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294959268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x81B6B8u, 0x81B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B6C0u;
label_81b6c0:
    // 0x81b6c0: 0x8e434e00  lw          $v1, 0x4E00($s2)
    ctx->pc = 0x81b6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19968)));
label_81b6c4:
    // 0x81b6c4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_81b6c8:
    if (ctx->pc == 0x81B6C8u) {
        ctx->pc = 0x81B6CCu;
        goto label_81b6cc;
    }
    ctx->pc = 0x81B6C4u;
    {
        const bool branch_taken_0x81b6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x81b6c4) {
            ctx->pc = 0x81B6ECu;
            goto label_81b6ec;
        }
    }
    ctx->pc = 0x81B6CCu;
label_81b6cc:
    // 0x81b6cc: 0x8e22e0a4  lw          $v0, -0x1F5C($s1)
    ctx->pc = 0x81b6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294959268)));
label_81b6d0:
    // 0x81b6d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_81b6d4:
    if (ctx->pc == 0x81B6D4u) {
        ctx->pc = 0x81B6D8u;
        goto label_81b6d8;
    }
    ctx->pc = 0x81B6D0u;
    {
        const bool branch_taken_0x81b6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81b6d0) {
            ctx->pc = 0x81B6ECu;
            goto label_81b6ec;
        }
    }
    ctx->pc = 0x81B6D8u;
label_81b6d8:
    // 0x81b6d8: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x81b6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_81b6dc:
    // 0x81b6dc: 0x8ebc4e04  lw          $gp, 0x4E04($s5)
    ctx->pc = 0x81b6dcu;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 19972)));
label_81b6e0:
    // 0x81b6e0: 0x60f809  jalr        $v1
label_81b6e4:
    if (ctx->pc == 0x81B6E4u) {
        ctx->pc = 0x81B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B6E0u;
        // 0x81b6e4: 0x8e24e0a4  lw          $a0, -0x1F5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294959268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B6E8u;
        goto label_81b6e8;
    }
    ctx->pc = 0x81B6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x81B6E8u);
        ctx->pc = 0x81B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B6E0u;
        // 0x81b6e4: 0x8e24e0a4  lw          $a0, -0x1F5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294959268)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B6E0u, 0x81B6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x81B6E8u;
label_81b6e8:
    // 0x81b6e8: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x81b6e8u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_81b6ec:
    // 0x81b6ec: 0xae60e074  sw          $zero, -0x1F8C($s3)
    ctx->pc = 0x81b6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294959220), GPR_U32(ctx, 0));
label_81b6f0:
    // 0x81b6f0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_81b6f4:
    if (ctx->pc == 0x81B6F4u) {
        ctx->pc = 0x81B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B6F0u;
        // 0x81b6f4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B6F8u;
        goto label_fallthrough_0x81b6f0;
    }
    ctx->pc = 0x81B6F0u;
    {
        const bool branch_taken_0x81b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B6F0u;
        // 0x81b6f4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b6f0) {
            ctx->pc = 0x81B678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81b678;
        }
    }
label_fallthrough_0x81b6f0:
    ctx->pc = 0x81B6F8u;
}
