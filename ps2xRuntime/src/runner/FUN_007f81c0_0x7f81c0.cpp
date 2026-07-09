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

// Function: FUN_007f81c0
// Address: 0x7f81c0 - 0x7f8210
void FUN_007f81c0_0x7f81c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f81c0_0x7f81c0");
#endif

    switch (ctx->pc) {
        case 0x7f81e0u: goto label_7f81e0;
        case 0x7f81e4u: goto label_7f81e4;
        default: break;
    }

    ctx->pc = 0x7f81c0u;

    // 0x7f81c0: 0x8f832060  lw          $v1, 0x2060($gp)
    ctx->pc = 0x7f81c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x7f81c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f81c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f81c8: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x7F81C8u;
    {
        const bool branch_taken_0x7f81c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F81CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F81C8u;
        // 0x7f81cc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f81c8) {
            ctx->pc = 0x7F8208u;
            goto label_7f8208;
        }
    }
    ctx->pc = 0x7F81D0u;
    // 0x7f81d0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7f81d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7f81d4: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F81D4u;
    {
        const bool branch_taken_0x7f81d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7f81d4) {
            ctx->pc = 0x7F81D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F81D4u;
            // 0x7f81d8: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F81E4u;
            goto label_7f81e4;
        }
    }
    ctx->pc = 0x7F81DCu;
    // 0x7f81dc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7f81dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7f81e0:
    // 0x7f81e0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7f81e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7f81e4:
    // 0x7f81e4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7F81E4u;
    {
        const bool branch_taken_0x7f81e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f81e4) {
            ctx->pc = 0x7F8208u;
            goto label_7f8208;
        }
    }
    ctx->pc = 0x7F81ECu;
    // 0x7f81ec: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7f81ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7f81f0: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F81F0u;
    {
        const bool branch_taken_0x7f81f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f81f0) {
            ctx->pc = 0x7F81F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F81F0u;
            // 0x7f81f4: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F81E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f81e4;
        }
    }
    ctx->pc = 0x7F81F8u;
    // 0x7f81f8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7f81f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f81fc: 0x1482fff8  bne         $a0, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7F81FCu;
    {
        const bool branch_taken_0x7f81fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F81FCu;
        // 0x7f8200: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f81fc) {
            ctx->pc = 0x7F81E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f81e0;
        }
    }
    ctx->pc = 0x7F8204u;
    // 0x7f8204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7f8204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f8208:
    // 0x7f8208: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8208u;
        // 0x7f820c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8210u;
}
