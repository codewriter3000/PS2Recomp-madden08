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

// Function: sub_007BCEE8
// Address: 0x7bcee8 - 0x7bcf20
void sub_007BCEE8_0x7bcee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BCEE8_0x7bcee8");
#endif

    switch (ctx->pc) {
        case 0x7bcf00u: goto label_7bcf00;
        default: break;
    }

    ctx->pc = 0x7bcee8u;

    // 0x7bcee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bcee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bceec: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7bceecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7bcef0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bcef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bcef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bcef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bcef8: 0xc1ef086  jal         func_7BC218
    ctx->pc = 0x7BCEF8u;
    SET_GPR_U32(ctx, 31, 0x7BCF00u);
    ctx->pc = 0x7BCEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCEF8u;
    // 0x7bcefc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC218u, 0x7BCEF8u, 0x7BCF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCF00u;
label_7bcf00:
    // 0x7bcf00: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7BCF00u;
    {
        const bool branch_taken_0x7bcf00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bcf00) {
            ctx->pc = 0x7BCF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BCF00u;
            // 0x7bcf04: 0x80500008  lb          $s0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BCF08u;
            goto label_7bcf08;
        }
    }
    ctx->pc = 0x7BCF08u;
label_7bcf08:
    // 0x7bcf08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7bcf08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcf0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bcf0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bcf10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bcf10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bcf14: 0x3e00008  jr          $ra
    ctx->pc = 0x7BCF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BCF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCF14u;
        // 0x7bcf18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BCF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BCF1Cu;
    // 0x7bcf1c: 0x0  nop
    ctx->pc = 0x7bcf1cu;
    // NOP
}
