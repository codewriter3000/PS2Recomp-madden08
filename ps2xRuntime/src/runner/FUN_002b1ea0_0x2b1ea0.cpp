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

// Function: FUN_002b1ea0
// Address: 0x2b1ea0 - 0x2b1ed8
void FUN_002b1ea0_0x2b1ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1ea0_0x2b1ea0");
#endif

    ctx->pc = 0x2b1ea0u;

    // 0x2b1ea0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b1ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1ea4: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B1EA4u;
    {
        const bool branch_taken_0x2b1ea4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1EA4u;
        // 0x2b1ea8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1ea4) {
            ctx->pc = 0x2B1EC0u;
            goto label_2b1ec0;
        }
    }
    ctx->pc = 0x2B1EACu;
    // 0x2b1eac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b1eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b1eb0: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B1EB0u;
    {
        const bool branch_taken_0x2b1eb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1EB0u;
        // 0x2b1eb4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1eb0) {
            ctx->pc = 0x2B1EC8u;
            goto label_2b1ec8;
        }
    }
    ctx->pc = 0x2B1EB8u;
    // 0x2b1eb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B1EB8u;
    {
        const bool branch_taken_0x2b1eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1eb8) {
            ctx->pc = 0x2B1ED0u;
            goto label_2b1ed0;
        }
    }
    ctx->pc = 0x2B1EC0u;
label_2b1ec0:
    // 0x2b1ec0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B1EC0u;
    {
        const bool branch_taken_0x2b1ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1EC0u;
        // 0x2b1ec4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1ec0) {
            ctx->pc = 0x2B1ECCu;
            goto label_2b1ecc;
        }
    }
    ctx->pc = 0x2B1EC8u;
label_2b1ec8:
    // 0x2b1ec8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2b1ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2b1ecc:
    // 0x2b1ecc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2b1eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2b1ed0:
    // 0x2b1ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1ED8u;
}
