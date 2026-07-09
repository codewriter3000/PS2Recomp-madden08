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

// Function: sub_007E09C8
// Address: 0x7e09c8 - 0x7e09f8
void sub_007E09C8_0x7e09c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E09C8_0x7e09c8");
#endif

    switch (ctx->pc) {
        case 0x7e09e8u: goto label_7e09e8;
        default: break;
    }

    ctx->pc = 0x7e09c8u;

    // 0x7e09c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e09c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e09cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e09ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e09d0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7e09d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e09d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7e09d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e09d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E09D8u;
    {
        const bool branch_taken_0x7e09d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E09D8u;
        // 0x7e09dc: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e09d8) {
            ctx->pc = 0x7E09E8u;
            goto label_7e09e8;
        }
    }
    ctx->pc = 0x7E09E0u;
    // 0x7e09e0: 0xc1f82a6  jal         func_7E0A98
    ctx->pc = 0x7E09E0u;
    SET_GPR_U32(ctx, 31, 0x7E09E8u);
    ctx->pc = 0x7E0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0A98u, 0x7E09E0u, 0x7E09E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E09E8u;
label_7e09e8:
    // 0x7e09e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e09e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e09ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7E09ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E09ECu;
        // 0x7e09f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E09ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E09F4u;
    // 0x7e09f4: 0x0  nop
    ctx->pc = 0x7e09f4u;
    // NOP
}
