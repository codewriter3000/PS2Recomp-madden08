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

// Function: sub_002C66A8
// Address: 0x2c66a8 - 0x2c66d8
void sub_002C66A8_0x2c66a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C66A8_0x2c66a8");
#endif

    switch (ctx->pc) {
        case 0x2c66c0u: goto label_2c66c0;
        case 0x2c66c8u: goto label_2c66c8;
        default: break;
    }

    ctx->pc = 0x2c66a8u;

    // 0x2c66a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c66a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c66ac: 0x8f8406dc  lw          $a0, 0x6DC($gp)
    ctx->pc = 0x2c66acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1756)));
    // 0x2c66b0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C66B0u;
    {
        const bool branch_taken_0x2c66b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C66B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C66B0u;
        // 0x2c66b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c66b0) {
            ctx->pc = 0x2C66C8u;
            goto label_2c66c8;
        }
    }
    ctx->pc = 0x2C66B8u;
    // 0x2c66b8: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x2C66B8u;
    SET_GPR_U32(ctx, 31, 0x2C66C0u);
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x2C66B8u, 0x2C66C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C66C0u;
label_2c66c0:
    // 0x2c66c0: 0xc15ddf0  jal         func_5777C0
    ctx->pc = 0x2C66C0u;
    SET_GPR_U32(ctx, 31, 0x2C66C8u);
    ctx->pc = 0x2C66C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C66C0u;
    // 0x2c66c4: 0xaf8006dc  sw          $zero, 0x6DC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1756), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5777C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5777C0u, 0x2C66C0u, 0x2C66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C66C8u;
label_2c66c8:
    // 0x2c66c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c66c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c66cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C66CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C66D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C66CCu;
        // 0x2c66d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C66CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C66D4u;
    // 0x2c66d4: 0x0  nop
    ctx->pc = 0x2c66d4u;
    // NOP
}
