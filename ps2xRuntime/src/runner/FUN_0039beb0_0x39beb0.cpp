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

// Function: FUN_0039beb0
// Address: 0x39beb0 - 0x39beec
void FUN_0039beb0_0x39beb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039beb0_0x39beb0");
#endif

    switch (ctx->pc) {
        case 0x39bec8u: goto label_39bec8;
        case 0x39bed8u: goto label_39bed8;
        case 0x39bee0u: goto label_39bee0;
        default: break;
    }

    ctx->pc = 0x39beb0u;

    // 0x39beb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39beb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39beb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39beb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39BEB8u;
    {
        const bool branch_taken_0x39beb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEB8u;
        // 0x39bebc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39beb8) {
            ctx->pc = 0x39BED8u;
            goto label_39bed8;
        }
    }
    ctx->pc = 0x39BEC0u;
    // 0x39bec0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39BEC0u;
    SET_GPR_U32(ctx, 31, 0x39BEC8u);
    ctx->pc = 0x39BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BEC0u;
    // 0x39bec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39BEC0u, 0x39BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BEC8u;
label_39bec8:
    // 0x39bec8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39bec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39becc: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39beccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39bed0: 0xc0e1a28  jal         func_3868A0
    ctx->pc = 0x39BED0u;
    SET_GPR_U32(ctx, 31, 0x39BED8u);
    ctx->pc = 0x39BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BED0u;
    // 0x39bed4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3868A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3868A0u, 0x39BED0u, 0x39BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BED8u;
label_39bed8:
    // 0x39bed8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BED8u;
    SET_GPR_U32(ctx, 31, 0x39BEE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BED8u, 0x39BEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BEE0u;
label_39bee0:
    // 0x39bee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39bee4: 0x3e00008  jr          $ra
    ctx->pc = 0x39BEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEE4u;
        // 0x39bee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BEECu;
}
