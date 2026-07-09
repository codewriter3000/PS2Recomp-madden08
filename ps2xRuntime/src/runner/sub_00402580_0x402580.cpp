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

// Function: sub_00402580
// Address: 0x402580 - 0x4025d8
void sub_00402580_0x402580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00402580_0x402580");
#endif

    switch (ctx->pc) {
        case 0x402598u: goto label_402598;
        default: break;
    }

    ctx->pc = 0x402580u;

    // 0x402580: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x402580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x402584: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x402584u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402588: 0x24493138  addiu       $t1, $v0, 0x3138
    ctx->pc = 0x402588u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 12600));
    // 0x40258c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x40258cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402590: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x402590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402594: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x402594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_402598:
    // 0x402598: 0xc92021  addu        $a0, $a2, $t1
    ctx->pc = 0x402598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x40259c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x40259cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4025a0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4025a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4025a4: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4025A4u;
    {
        const bool branch_taken_0x4025a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4025A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4025A4u;
        // 0x4025a8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4025a4) {
            ctx->pc = 0x4025B4u;
            goto label_4025b4;
        }
    }
    ctx->pc = 0x4025ACu;
    // 0x4025ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4025ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4025B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4025ACu;
        // 0x4025b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4025ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4025B4u;
label_4025b4:
    // 0x4025b4: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x4025b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4025b8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4025B8u;
    {
        const bool branch_taken_0x4025b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4025BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4025B8u;
        // 0x4025bc: 0xe61821  addu        $v1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4025b8) {
            ctx->pc = 0x402598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402598;
        }
    }
    ctx->pc = 0x4025C0u;
    // 0x4025c0: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4025C0u;
    {
        const bool branch_taken_0x4025c0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x4025C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4025C0u;
        // 0x4025c4: 0x24e20003  addiu       $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4025c0) {
            ctx->pc = 0x4025CCu;
            goto label_4025cc;
        }
    }
    ctx->pc = 0x4025C8u;
    // 0x4025c8: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x4025c8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_4025cc:
    // 0x4025cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4025CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4025D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4025CCu;
        // 0x4025d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4025CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4025D4u;
    // 0x4025d4: 0x0  nop
    ctx->pc = 0x4025d4u;
    // NOP
}
