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

// Function: sub_00642448
// Address: 0x642448 - 0x642480
void sub_00642448_0x642448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642448_0x642448");
#endif

    switch (ctx->pc) {
        case 0x642458u: goto label_642458;
        default: break;
    }

    ctx->pc = 0x642448u;

    // 0x642448: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x642448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64244c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64244Cu;
    {
        const bool branch_taken_0x64244c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x642450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64244Cu;
        // 0x642450: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64244c) {
            ctx->pc = 0x642474u;
            goto label_642474;
        }
    }
    ctx->pc = 0x642454u;
    // 0x642454: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x642454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_642458:
    // 0x642458: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x642458u;
    {
        const bool branch_taken_0x642458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x642458) {
            ctx->pc = 0x64245Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642458u;
            // 0x64245c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642468u;
            goto label_642468;
        }
    }
    ctx->pc = 0x642460u;
    // 0x642460: 0x3e00008  jr          $ra
    ctx->pc = 0x642460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642460u;
        // 0x642464: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642468u;
label_642468:
    // 0x642468: 0x0  nop
    ctx->pc = 0x642468u;
    // NOP
    // 0x64246c: 0x5480fffa  bnel        $a0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x64246Cu;
    {
        const bool branch_taken_0x64246c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64246c) {
            ctx->pc = 0x642470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64246Cu;
            // 0x642470: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_642458;
        }
    }
    ctx->pc = 0x642474u;
label_642474:
    // 0x642474: 0x3e00008  jr          $ra
    ctx->pc = 0x642474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642474u;
        // 0x642478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64247Cu;
    // 0x64247c: 0x0  nop
    ctx->pc = 0x64247cu;
    // NOP
}
