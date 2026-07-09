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

// Function: FUN_007b5360
// Address: 0x7b5360 - 0x7b53c8
void FUN_007b5360_0x7b5360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b5360_0x7b5360");
#endif

    switch (ctx->pc) {
        case 0x7b5398u: goto label_7b5398;
        default: break;
    }

    ctx->pc = 0x7b5360u;

    // 0x7b5360: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b5360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b5364: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7b5364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7b5368: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7B5368u;
    {
        const bool branch_taken_0x7b5368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b5368) {
            ctx->pc = 0x7B536Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5368u;
            // 0x7b536c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B53BCu;
            goto label_7b53bc;
        }
    }
    ctx->pc = 0x7B5370u;
    // 0x7b5370: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7b5370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b5374: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b5374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b5378: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B5378u;
    {
        const bool branch_taken_0x7b5378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5378u;
        // 0x7b537c: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5378) {
            ctx->pc = 0x7B53BCu;
            goto label_7b53bc;
        }
    }
    ctx->pc = 0x7B5380u;
    // 0x7b5380: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b5380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b5384: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b5384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7b5388: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B5388u;
    {
        const bool branch_taken_0x7b5388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5388u;
        // 0x7b538c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5388) {
            ctx->pc = 0x7B53C0u;
            goto label_7b53c0;
        }
    }
    ctx->pc = 0x7B5390u;
    // 0x7b5390: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x7b5390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7b5394: 0x0  nop
    ctx->pc = 0x7b5394u;
    // NOP
label_7b5398:
    // 0x7b5398: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b5398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b539c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b539cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7b53a0: 0x0  nop
    ctx->pc = 0x7b53a0u;
    // NOP
    // 0x7b53a4: 0x0  nop
    ctx->pc = 0x7b53a4u;
    // NOP
    // 0x7b53a8: 0x0  nop
    ctx->pc = 0x7b53a8u;
    // NOP
    // 0x7b53ac: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B53ACu;
    {
        const bool branch_taken_0x7b53ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b53ac) {
            ctx->pc = 0x7B53B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B53ACu;
            // 0x7b53b0: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5398;
        }
    }
    ctx->pc = 0x7B53B4u;
    // 0x7b53b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B53B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B53B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B53B4u;
        // 0x7b53b8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B53B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B53BCu;
label_7b53bc:
    // 0x7b53bc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7b53bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b53c0:
    // 0x7b53c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B53C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B53C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B53C8u;
}
