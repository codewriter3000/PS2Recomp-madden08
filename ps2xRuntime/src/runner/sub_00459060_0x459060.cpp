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

// Function: sub_00459060
// Address: 0x459060 - 0x459098
void sub_00459060_0x459060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459060_0x459060");
#endif

    switch (ctx->pc) {
        case 0x459078u: goto label_459078;
        case 0x459084u: goto label_459084;
        default: break;
    }

    ctx->pc = 0x459060u;

    // 0x459060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x459060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x459064: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x459064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x459068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45906c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x45906cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459070: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x459070u;
    SET_GPR_U32(ctx, 31, 0x459078u);
    ctx->pc = 0x459074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459070u;
    // 0x459074: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x459070u, 0x459078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459078u;
label_459078:
    // 0x459078: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x459078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45907c: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x45907Cu;
    SET_GPR_U32(ctx, 31, 0x459084u);
    ctx->pc = 0x459080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45907Cu;
    // 0x459080: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x45907Cu, 0x459084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459084u;
label_459084:
    // 0x459084: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x459084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x459088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45908c: 0x3e00008  jr          $ra
    ctx->pc = 0x45908Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45908Cu;
        // 0x459090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45908Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459094u;
    // 0x459094: 0x0  nop
    ctx->pc = 0x459094u;
    // NOP
}
