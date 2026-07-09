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

// Function: sub_007F8090
// Address: 0x7f8090 - 0x7f8108
void sub_007F8090_0x7f8090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F8090_0x7f8090");
#endif

    switch (ctx->pc) {
        case 0x7f80b0u: goto label_7f80b0;
        default: break;
    }

    ctx->pc = 0x7f8090u;

    // 0x7f8090: 0x8f862054  lw          $a2, 0x2054($gp)
    ctx->pc = 0x7f8090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
    // 0x7f8094: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7f8094u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8098: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x7F8098u;
    {
        const bool branch_taken_0x7f8098 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8098u;
        // 0x7f809c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8098) {
            ctx->pc = 0x7F80F8u;
            goto label_7f80f8;
        }
    }
    ctx->pc = 0x7F80A0u;
    // 0x7f80a0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f80a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7f80a4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7f80a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7f80a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7F80A8u;
    {
        const bool branch_taken_0x7f80a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F80A8u;
        // 0x7f80ac: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f80a8) {
            ctx->pc = 0x7F80D8u;
            goto label_7f80d8;
        }
    }
    ctx->pc = 0x7F80B0u;
label_7f80b0:
    // 0x7f80b0: 0x15200007  bnez        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F80B0u;
    {
        const bool branch_taken_0x7f80b0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F80B0u;
        // 0x7f80b4: 0x2507d6c0  addiu       $a3, $t0, -0x2940 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f80b0) {
            ctx->pc = 0x7F80D0u;
            goto label_7f80d0;
        }
    }
    ctx->pc = 0x7F80B8u;
    // 0x7f80b8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x7f80b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7f80bc: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x7f80bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x7f80c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7f80c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7f80c4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F80C4u;
    {
        const bool branch_taken_0x7f80c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F80C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F80C4u;
        // 0x7f80c8: 0xa71021  addu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f80c4) {
            ctx->pc = 0x7F80D0u;
            goto label_7f80d0;
        }
    }
    ctx->pc = 0x7F80CCu;
    // 0x7f80cc: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x7f80ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7f80d0:
    // 0x7f80d0: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F80D0u;
    {
        const bool branch_taken_0x7f80d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F80D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F80D0u;
        // 0x7f80d4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f80d0) {
            ctx->pc = 0x7F80F8u;
            goto label_7f80f8;
        }
    }
    ctx->pc = 0x7F80D8u;
label_7f80d8:
    // 0x7f80d8: 0x3c070096  lui         $a3, 0x96
    ctx->pc = 0x7f80d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)150 << 16));
    // 0x7f80dc: 0x24e7d6c0  addiu       $a3, $a3, -0x2940
    ctx->pc = 0x7f80dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956736));
    // 0x7f80e0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x7f80e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7f80e4: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x7f80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x7f80e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7f80e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7f80ec: 0x1483fff0  bne         $a0, $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7F80ECu;
    {
        const bool branch_taken_0x7f80ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7F80F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F80ECu;
        // 0x7f80f0: 0xa71021  addu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f80ec) {
            ctx->pc = 0x7F80B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f80b0;
        }
    }
    ctx->pc = 0x7F80F4u;
    // 0x7f80f4: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x7f80f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7f80f8:
    // 0x7f80f8: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x7f80f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f80fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F80FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F80FCu;
        // 0x7f8100: 0x14a100b  movn        $v0, $t2, $t2 (Delay Slot)
        if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F80FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8104u;
    // 0x7f8104: 0x0  nop
    ctx->pc = 0x7f8104u;
    // NOP
}
