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

// Function: FUN_003a0d08
// Address: 0x3a0d08 - 0x3a0d38
void FUN_003a0d08_0x3a0d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0d08_0x3a0d08");
#endif

    switch (ctx->pc) {
        case 0x3a0d24u: goto label_3a0d24;
        case 0x3a0d2cu: goto label_3a0d2c;
        default: break;
    }

    ctx->pc = 0x3a0d08u;

    // 0x3a0d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a0d0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0d10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A0D10u;
    {
        const bool branch_taken_0x3a0d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D10u;
        // 0x3a0d14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0d10) {
            ctx->pc = 0x3A0D24u;
            goto label_3a0d24;
        }
    }
    ctx->pc = 0x3A0D18u;
    // 0x3a0d18: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0d1c: 0xc0e3a3c  jal         func_38E8F0
    ctx->pc = 0x3A0D1Cu;
    SET_GPR_U32(ctx, 31, 0x3A0D24u);
    ctx->pc = 0x3A0D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0D1Cu;
    // 0x3a0d20: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E8F0u, 0x3A0D1Cu, 0x3A0D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D24u;
label_3a0d24:
    // 0x3a0d24: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0D24u;
    SET_GPR_U32(ctx, 31, 0x3A0D2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0D24u, 0x3A0D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D2Cu;
label_3a0d2c:
    // 0x3a0d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0d30: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D30u;
        // 0x3a0d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0D38u;
}
