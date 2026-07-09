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

// Function: sub_0032C200
// Address: 0x32c200 - 0x32c240
void sub_0032C200_0x32c200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C200_0x32c200");
#endif

    switch (ctx->pc) {
        case 0x32c228u: goto label_32c228;
        default: break;
    }

    ctx->pc = 0x32c200u;

    // 0x32c200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32c200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32c204: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32c204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32c208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c20c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32c20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c210: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x32c210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x32c214: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x32C214u;
    {
        const bool branch_taken_0x32c214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c214) {
            ctx->pc = 0x32C218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C214u;
            // 0x32c218: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C230u;
            goto label_32c230;
        }
    }
    ctx->pc = 0x32C21Cu;
    // 0x32c21c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x32c21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x32c220: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x32C220u;
    SET_GPR_U32(ctx, 31, 0x32C228u);
    ctx->pc = 0x32C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C220u;
    // 0x32c224: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x32C220u, 0x32C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C228u;
label_32c228:
    // 0x32c228: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x32c228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x32c22c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32c22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32c230:
    // 0x32c230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c234: 0x3e00008  jr          $ra
    ctx->pc = 0x32C234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C234u;
        // 0x32c238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C23Cu;
    // 0x32c23c: 0x0  nop
    ctx->pc = 0x32c23cu;
    // NOP
}
