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

// Function: sub_002BF030
// Address: 0x2bf030 - 0x2bf060
void sub_002BF030_0x2bf030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BF030_0x2bf030");
#endif

    switch (ctx->pc) {
        case 0x2bf040u: goto label_2bf040;
        default: break;
    }

    ctx->pc = 0x2bf030u;

    // 0x2bf030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bf030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bf034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bf034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bf038: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x2BF038u;
    SET_GPR_U32(ctx, 31, 0x2BF040u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x2BF038u, 0x2BF040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF040u;
label_2bf040:
    // 0x2bf040: 0x8383048c  lb          $v1, 0x48C($gp)
    ctx->pc = 0x2bf040u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1164)));
    // 0x2bf044: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2bf044u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bf048: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BF048u;
    {
        const bool branch_taken_0x2bf048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf048) {
            ctx->pc = 0x2BF04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF048u;
            // 0x2bf04c: 0xa380048c  sb          $zero, 0x48C($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 1164), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF050u;
            goto label_2bf050;
        }
    }
    ctx->pc = 0x2BF050u;
label_2bf050:
    // 0x2bf050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bf050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf054: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF054u;
        // 0x2bf058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF05Cu;
    // 0x2bf05c: 0x0  nop
    ctx->pc = 0x2bf05cu;
    // NOP
}
