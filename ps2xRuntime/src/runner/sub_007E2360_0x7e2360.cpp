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

// Function: sub_007E2360
// Address: 0x7e2360 - 0x7e23d0
void sub_007E2360_0x7e2360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E2360_0x7e2360");
#endif

    switch (ctx->pc) {
        case 0x7e2388u: goto label_7e2388;
        default: break;
    }

    ctx->pc = 0x7e2360u;

    // 0x7e2360: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7e2360u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7e2364: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7E2364u;
    {
        const bool branch_taken_0x7e2364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2364u;
        // 0x7e2368: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2364) {
            ctx->pc = 0x7E23BCu;
            goto label_7e23bc;
        }
    }
    ctx->pc = 0x7E236Cu;
    // 0x7e236c: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x7e236cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x7e2370: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E2370u;
    {
        const bool branch_taken_0x7e2370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e2370) {
            ctx->pc = 0x7E23B4u;
            goto label_7e23b4;
        }
    }
    ctx->pc = 0x7E2378u;
    // 0x7e2378: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x7E2378u;
    {
        const bool branch_taken_0x7e2378 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2378u;
        // 0x7e237c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2378) {
            ctx->pc = 0x7E23B4u;
            goto label_7e23b4;
        }
    }
    ctx->pc = 0x7E2380u;
    // 0x7e2380: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7e2380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2384: 0x0  nop
    ctx->pc = 0x7e2384u;
    // NOP
label_7e2388:
    // 0x7e2388: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e2388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e238c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x7e238cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7e2390: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7e2390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7e2394: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x7e2394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x7e2398: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7E2398u;
    {
        const bool branch_taken_0x7e2398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2398u;
        // 0x7e239c: 0x24820004  addiu       $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2398) {
            ctx->pc = 0x7E23A4u;
            goto label_7e23a4;
        }
    }
    ctx->pc = 0x7E23A0u;
    // 0x7e23a0: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x7e23a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e23a4:
    // 0x7e23a4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7e23a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7e23a8: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x7e23a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7e23ac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7E23ACu;
    {
        const bool branch_taken_0x7e23ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E23ACu;
        // 0x7e23b0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e23ac) {
            ctx->pc = 0x7E2388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2388;
        }
    }
    ctx->pc = 0x7E23B4u;
label_7e23b4:
    // 0x7e23b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E23B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E23B4u;
        // 0x7e23b8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E23B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E23BCu;
label_7e23bc:
    // 0x7e23bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E23BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E23C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E23BCu;
        // 0x7e23c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E23BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E23C4u;
    // 0x7e23c4: 0x0  nop
    ctx->pc = 0x7e23c4u;
    // NOP
    // 0x7e23c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7e23c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e23cc: 0x0  nop
    ctx->pc = 0x7e23ccu;
    // NOP
}
