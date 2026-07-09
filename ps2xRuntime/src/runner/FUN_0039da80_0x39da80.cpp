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

// Function: FUN_0039da80
// Address: 0x39da80 - 0x39dac0
void FUN_0039da80_0x39da80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039da80_0x39da80");
#endif

    switch (ctx->pc) {
        case 0x39da9cu: goto label_39da9c;
        case 0x39daa4u: goto label_39daa4;
        case 0x39dab4u: goto label_39dab4;
        default: break;
    }

    ctx->pc = 0x39da80u;

    // 0x39da80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39da80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39da84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39da84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39da88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39DA88u;
    {
        const bool branch_taken_0x39da88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA88u;
        // 0x39da8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39da88) {
            ctx->pc = 0x39DAACu;
            goto label_39daac;
        }
    }
    ctx->pc = 0x39DA90u;
    // 0x39da90: 0x8f823aa0  lw          $v0, 0x3AA0($gp)
    ctx->pc = 0x39da90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    // 0x39da94: 0xc0e1f40  jal         func_387D00
    ctx->pc = 0x39DA94u;
    SET_GPR_U32(ctx, 31, 0x39DA9Cu);
    ctx->pc = 0x39DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA94u;
    // 0x39da98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D00u, 0x39DA94u, 0x39DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA9Cu;
label_39da9c:
    // 0x39da9c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x39DA9Cu;
    SET_GPR_U32(ctx, 31, 0x39DAA4u);
    ctx->pc = 0x39DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA9Cu;
    // 0x39daa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39DA9Cu, 0x39DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAA4u;
label_39daa4:
    // 0x39daa4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39DAA4u;
    {
        const bool branch_taken_0x39daa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAA4u;
        // 0x39daa8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39daa4) {
            ctx->pc = 0x39DAB8u;
            goto label_39dab8;
        }
    }
    ctx->pc = 0x39DAACu;
label_39daac:
    // 0x39daac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DAACu;
    SET_GPR_U32(ctx, 31, 0x39DAB4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DAACu, 0x39DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAB4u;
label_39dab4:
    // 0x39dab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dab8:
    // 0x39dab8: 0x3e00008  jr          $ra
    ctx->pc = 0x39DAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAB8u;
        // 0x39dabc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DAC0u;
}
