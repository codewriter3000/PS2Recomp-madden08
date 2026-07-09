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

// Function: sub_007FE5C8
// Address: 0x7fe5c8 - 0x7fe6b8
void sub_007FE5C8_0x7fe5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FE5C8_0x7fe5c8");
#endif

    switch (ctx->pc) {
        case 0x7fe628u: goto label_7fe628;
        case 0x7fe6a8u: goto label_7fe6a8;
        default: break;
    }

    ctx->pc = 0x7fe5c8u;

    // 0x7fe5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7fe5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7fe5cc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x7fe5ccu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fe5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fe5d4: 0x8da3000c  lw          $v1, 0xC($t5)
    ctx->pc = 0x7fe5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x7fe5d8: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x7FE5D8u;
    {
        const bool branch_taken_0x7fe5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE5D8u;
        // 0x7fe5dc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe5d8) {
            ctx->pc = 0x7FE69Cu;
            goto label_7fe69c;
        }
    }
    ctx->pc = 0x7FE5E0u;
    // 0x7fe5e0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7fe5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7fe5e4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7fe5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7fe5e8: 0x2485d850  addiu       $a1, $a0, -0x27B0
    ctx->pc = 0x7fe5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957136));
    // 0x7fe5ec: 0x8c82d850  lw          $v0, -0x27B0($a0)
    ctx->pc = 0x7fe5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D850u));
    // 0x7fe5f0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7fe5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D858u));
    // 0x7fe5f4: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x7fe5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95D85Cu));
    // 0x7fe5f8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x7fe5f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fe5fc: 0x2467ffff  addiu       $a3, $v1, -0x1
    ctx->pc = 0x7fe5fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7fe600: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x7FE600u;
    {
        const bool branch_taken_0x7fe600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE600u;
        // 0x7fe604: 0x823021  addu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe600) {
            ctx->pc = 0x7FE69Cu;
            goto label_7fe69c;
        }
    }
    ctx->pc = 0x7FE608u;
    // 0x7fe608: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x7fe608u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe60c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x7fe60cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x7fe610: 0x254e0010  addiu       $t6, $t2, 0x10
    ctx->pc = 0x7fe610u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x7fe614: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x7fe614u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7fe618: 0x24ac0020  addiu       $t4, $a1, 0x20
    ctx->pc = 0x7fe618u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x7fe61c: 0x24ab0030  addiu       $t3, $a1, 0x30
    ctx->pc = 0x7fe61cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x7fe620: 0x24a90040  addiu       $t1, $a1, 0x40
    ctx->pc = 0x7fe620u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x7fe624: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x7fe624u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
label_7fe628:
    // 0x7fe628: 0x24c6ff38  addiu       $a2, $a2, -0xC8
    ctx->pc = 0x7fe628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967096));
    // 0x7fe62c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7fe62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7fe630: 0x544f001b  bnel        $v0, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x7FE630u;
    {
        const bool branch_taken_0x7fe630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x7fe630) {
            ctx->pc = 0x7FE634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FE630u;
            // 0x7fe634: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FE6A0u;
            goto label_7fe6a0;
        }
    }
    ctx->pc = 0x7FE638u;
    // 0x7fe638: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x7fe638u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x7fe63c: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x7fe63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x7fe640: 0x8dc30008  lw          $v1, 0x8($t6)
    ctx->pc = 0x7fe640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x7fe644: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7fe644u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fe648: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x7fe648u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x7fe64c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x7fe64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x7fe650: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FE650u;
    {
        const bool branch_taken_0x7fe650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fe650) {
            ctx->pc = 0x7FE654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FE650u;
            // 0x7fe654: 0x8cc50024  lw          $a1, 0x24($a2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FE66Cu;
            goto label_7fe66c;
        }
    }
    ctx->pc = 0x7FE658u;
    // 0x7fe658: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x7fe658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x7fe65c: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x7fe65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x7fe660: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7fe660u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fe664: 0xad820008  sw          $v0, 0x8($t4)
    ctx->pc = 0x7fe664u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 2));
    // 0x7fe668: 0x8cc50024  lw          $a1, 0x24($a2)
    ctx->pc = 0x7fe668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_7fe66c:
    // 0x7fe66c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7fe66cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7fe670: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x7fe670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x7fe674: 0x8d240008  lw          $a0, 0x8($t1)
    ctx->pc = 0x7fe674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7fe678: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x7fe678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x7fe67c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x7fe67cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7fe680: 0xad620008  sw          $v0, 0x8($t3)
    ctx->pc = 0x7fe680u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 2));
    // 0x7fe684: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7fe684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7fe688: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x7fe688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x7fe68c: 0xad430008  sw          $v1, 0x8($t2)
    ctx->pc = 0x7fe68cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 3));
    // 0x7fe690: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x7fe690u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7fe694: 0x14e8ffe4  bne         $a3, $t0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x7FE694u;
    {
        const bool branch_taken_0x7fe694 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        ctx->pc = 0x7FE698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE694u;
        // 0x7fe698: 0xad240008  sw          $a0, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe694) {
            ctx->pc = 0x7FE628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fe628;
        }
    }
    ctx->pc = 0x7FE69Cu;
label_7fe69c:
    // 0x7fe69c: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x7fe69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_7fe6a0:
    // 0x7fe6a0: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x7FE6A0u;
    SET_GPR_U32(ctx, 31, 0x7FE6A8u);
    ctx->pc = 0x7FE6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE6A0u;
    // 0x7fe6a4: 0xada0000c  sw          $zero, 0xC($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x7FE6A0u, 0x7FE6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE6A8u;
label_7fe6a8:
    // 0x7fe6a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fe6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fe6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7FE6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FE6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE6ACu;
        // 0x7fe6b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FE6B4u;
    // 0x7fe6b4: 0x0  nop
    ctx->pc = 0x7fe6b4u;
    // NOP
}
