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

// Function: FUN_003b1e98
// Address: 0x3b1e98 - 0x3b1ed4
void FUN_003b1e98_0x3b1e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1e98_0x3b1e98");
#endif

    switch (ctx->pc) {
        case 0x3b1eb0u: goto label_3b1eb0;
        case 0x3b1eb8u: goto label_3b1eb8;
        case 0x3b1ec8u: goto label_3b1ec8;
        default: break;
    }

    ctx->pc = 0x3b1e98u;

    // 0x3b1e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1e9c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1ea0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1EA0u;
    {
        const bool branch_taken_0x3b1ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1EA0u;
        // 0x3b1ea4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ea0) {
            ctx->pc = 0x3B1EC0u;
            goto label_3b1ec0;
        }
    }
    ctx->pc = 0x3B1EA8u;
    // 0x3b1ea8: 0xc0ec6dc  jal         func_3B1B70
    ctx->pc = 0x3B1EA8u;
    SET_GPR_U32(ctx, 31, 0x3B1EB0u);
    ctx->pc = 0x3B1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1EA8u;
    // 0x3b1eac: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1B70u, 0x3B1EA8u, 0x3B1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EB0u;
label_3b1eb0:
    // 0x3b1eb0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1EB0u;
    SET_GPR_U32(ctx, 31, 0x3B1EB8u);
    ctx->pc = 0x3B1EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1EB0u;
    // 0x3b1eb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1EB0u, 0x3B1EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EB8u;
label_3b1eb8:
    // 0x3b1eb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1EB8u;
    {
        const bool branch_taken_0x3b1eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1EB8u;
        // 0x3b1ebc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1eb8) {
            ctx->pc = 0x3B1ECCu;
            goto label_3b1ecc;
        }
    }
    ctx->pc = 0x3B1EC0u;
label_3b1ec0:
    // 0x3b1ec0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1EC0u;
    SET_GPR_U32(ctx, 31, 0x3B1EC8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1EC0u, 0x3B1EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EC8u;
label_3b1ec8:
    // 0x3b1ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1ecc:
    // 0x3b1ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1ECCu;
        // 0x3b1ed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1ED4u;
}
