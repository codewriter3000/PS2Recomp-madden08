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

// Function: FUN_0045bc88
// Address: 0x45bc88 - 0x45bcc8
void FUN_0045bc88_0x45bc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045bc88_0x45bc88");
#endif

    switch (ctx->pc) {
        case 0x45bcacu: goto label_45bcac;
        case 0x45bcb8u: goto label_45bcb8;
        default: break;
    }

    ctx->pc = 0x45bc88u;

    // 0x45bc88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45bc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45bc8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45bc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45bc90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45bc90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bc94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45bc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x45bc98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x45bc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bc9c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x45BC9Cu;
    {
        const bool branch_taken_0x45bc9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BC9Cu;
        // 0x45bca0: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45bc9c) {
            ctx->pc = 0x45BCACu;
            goto label_45bcac;
        }
    }
    ctx->pc = 0x45BCA4u;
    // 0x45bca4: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x45BCA4u;
    SET_GPR_U32(ctx, 31, 0x45BCACu);
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x45BCA4u, 0x45BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BCACu;
label_45bcac:
    // 0x45bcac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45bcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bcb0: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x45BCB0u;
    SET_GPR_U32(ctx, 31, 0x45BCB8u);
    ctx->pc = 0x45BCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BCB0u;
    // 0x45bcb4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x45BCB0u, 0x45BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BCB8u;
label_45bcb8:
    // 0x45bcb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45bcb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45bcbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45bcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x45BCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BCC0u;
        // 0x45bcc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BCC8u;
}
