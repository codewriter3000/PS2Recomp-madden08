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

// Function: FUN_0078a0a0
// Address: 0x78a0a0 - 0x78a0d0
void FUN_0078a0a0_0x78a0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078a0a0_0x78a0a0");
#endif

    ctx->pc = 0x78a0a0u;

    // 0x78a0a0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x78a0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x78a0a4: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x78a0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x78a0a8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x78a0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x78a0ac: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x78a0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x78a0b0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78A0B0u;
    {
        const bool branch_taken_0x78a0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78a0b0) {
            ctx->pc = 0x78A0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A0B0u;
            // 0x78a0b4: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A0B8u;
            goto label_78a0b8;
        }
    }
    ctx->pc = 0x78A0B8u;
label_78a0b8:
    // 0x78a0b8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x78a0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x78a0bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78a0bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a0c0: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x78a0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x78a0c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x78a0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x78a0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x78A0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A0C8u;
        // 0x78a0cc: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A0D0u;
}
