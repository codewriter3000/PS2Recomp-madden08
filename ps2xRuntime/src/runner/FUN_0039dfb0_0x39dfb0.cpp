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

// Function: FUN_0039dfb0
// Address: 0x39dfb0 - 0x39dfe0
void FUN_0039dfb0_0x39dfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039dfb0_0x39dfb0");
#endif

    switch (ctx->pc) {
        case 0x39dfccu: goto label_39dfcc;
        case 0x39dfd4u: goto label_39dfd4;
        default: break;
    }

    ctx->pc = 0x39dfb0u;

    // 0x39dfb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39dfb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39dfb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39DFB8u;
    {
        const bool branch_taken_0x39dfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFB8u;
        // 0x39dfbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dfb8) {
            ctx->pc = 0x39DFCCu;
            goto label_39dfcc;
        }
    }
    ctx->pc = 0x39DFC0u;
    // 0x39dfc0: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39dfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
    // 0x39dfc4: 0xc0e0b02  jal         func_382C08
    ctx->pc = 0x39DFC4u;
    SET_GPR_U32(ctx, 31, 0x39DFCCu);
    ctx->pc = 0x39DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DFC4u;
    // 0x39dfc8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382C08u, 0x39DFC4u, 0x39DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DFCCu;
label_39dfcc:
    // 0x39dfcc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DFCCu;
    SET_GPR_U32(ctx, 31, 0x39DFD4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DFCCu, 0x39DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DFD4u;
label_39dfd4:
    // 0x39dfd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dfd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39dfd8: 0x3e00008  jr          $ra
    ctx->pc = 0x39DFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFD8u;
        // 0x39dfdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DFE0u;
}
